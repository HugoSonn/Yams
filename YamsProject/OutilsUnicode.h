/*
 * OutilsUnicode.h
 *
 *  Created on: 10 août 2024
 *      Author: Dom
 *
 *      Outils pour traiter des caractères et chaînes de caractères au format unicode 32 bits
 */

#ifndef OUTILS_UNICODE_H_
#define OUTILS_UNICODE_H_

//#include <uchar.h>
#include <cstdint>

using namespace std;

typedef char32_t GrosCar;

//------------------------------------------------------------------------------------------------------

class OutilsUnicode
{
/**
 * Les 4 constantes qui suivent sont utiles pour la conversion unicode ---> UTF-8
 * */
static constexpr uint8_t PREFIXE_DERNIER_OCTET = 0x80; // 1000 0000, cas 2, 3 et 4
static constexpr uint8_t PREFIXE_CAS2 = 0xC0; // 1100 0000
static constexpr uint8_t PREFIXE_CAS3 = 0xE0; // 1110 0000
static constexpr uint8_t PREFIXE_CAS4 = 0xF0; // 1111 0000

//------------------------------------------------------------------------------------------------------

public:

/**
 * construit le dernier octet (poids faible) des cas 2, 3 et 4 de la conversion unicode 32 bits --> UTF8
 *
 * */
static uint8_t unicodeToUTF8DernierOctet( const uint32_t & c)
{
uint8_t  b;

b = PREFIXE_DERNIER_OCTET | (c & 0x3F);           // & prioritaire sur | on prend les 6 derniers bits de c
return b;
}

//------------------------------------------------------------------------------------------------------

/**
 * construit l'avant-dernier octet (poids faible) des cas 3 et 4 de la conversion unicode 32 bits --> UTF8
 *
 * */
static uint8_t unicodeToUTF8AvantDernierOctet( const uint32_t & c)
{
return unicodeToUTF8DernierOctet(c>>6);
}

//------------------------------------------------------------------------------------------------------

/**
 * cas du code ASCII (cas 1)
 * */
static void toUTF8Cas1(const uint32_t & x, uint8_t & b)
{
b = x & 0x7F;
}

//------------------------------------------------------------------------------------------------------

/**
 * On suppose que 0x80 <= x <= 0x7FF
 *
 * */
static void toUTF8Cas2(const uint32_t & x, uint8_t & b1, uint8_t & b2)
{
uint8_t d = (x>>6)& 0x1F;

b1 = PREFIXE_CAS2 | d;
b2 = unicodeToUTF8DernierOctet(x);
}

//------------------------------------------------------------------------------------------------------

/**
 * On suppose que 0x800 <= x <= 0xFFFF
 *
 * */
static void toUTF8Cas3(const uint32_t & x, uint8_t & b1, uint8_t & b2, uint8_t & b3)
{
uint8_t d = (x >> 12) & 0xF;

b1 = PREFIXE_CAS3 | d;
b2 = unicodeToUTF8AvantDernierOctet(x);
b3 = unicodeToUTF8DernierOctet(x);
}

//------------------------------------------------------------------------------------------------------

/**
 * On suppose que 0x1000 <= x <= 0x10FFFF
 *
 * */
static void toUTF8Cas4(const uint32_t & x, uint8_t & b1, uint8_t & b2, uint8_t & b3, uint8_t & b4)
{
uint8_t d = (x >> 18) & 0x7;

b1 = PREFIXE_CAS4 | d;
b2 = unicodeToUTF8DernierOctet(x>>12);
b3 = unicodeToUTF8AvantDernierOctet(x);
b4 = unicodeToUTF8DernierOctet(x);
}

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : transforme une chaîne de caractères au format unicode vers le format UTF-8
 *
 * DONNEES : s chaîne de caractères au format unicode (4 octets par caractère) se terminant par le caractère nul (0x00000000) en hexa
 *
 * RESULTATS : t : la même chaîne de caractères mais au format UTF-8 cette fois.
 * t se termine par le caractère nul ('\0') sur un octet
 *
 * et par return un pointeur sur la case de t contenant le caractère nul de terminaison
 *
 * l'algo utilisé provient de wikipedia, page sur UTF-8
 *
 * si un caractère n'est pas reconnu, il est ignoré
 *
 * En sortie, on a taille(t) <= 4*taille(s)
 *
 * */
static uint8_t * char32_tToUTF8(const char32_t * s, uint8_t t[])
{
uint8_t * t1;

for ( t1 = t; *s; ++s)
    {
    uint32_t x = *s;
    if ( x <= 0x7F)
       {
       toUTF8Cas1(x,*t1); ++t1;
       }
    else
       if (x <= 0x7FF)
          {
          toUTF8Cas2(x,*t1,*(t1+1)); t1+=2;
          }
       else
          if (x <= 0xFFFF)
             {
             toUTF8Cas3(x,*t1,*(t1+1),*(t1+2)); t1+=3;
             }
          else
             if (x <= 0x10FFFF)
                {
                toUTF8Cas4(x,*t1,*(t1+1),*(t1+2),*(t1+3)); t1+=4;
                }
             else
                        {
                /* caractère non reconnu*/
                        }
    }

*t1 = 0;
return t1;
}

//--------------------------------------------------------------------------------------------

/**
 * version de strlen pour les chaines de caractères composées de char32_t :
 * compte le nombre de caractères contenus dans s, le caractère de terminaison nul exclus
 * */
static int longueur( const char32_t * s)
{
int i;

for ( i = 0; *s; ++s) ++i;
return i;

}

//------------------------------------------------------------------------------------------------

/**
 * convertit le caractère c en chaine au format UTF-8
 *
 * DONNEES : c
 * RESULTATS : le tableau utf8
 * le tableau utf8 se termine par le caractère nul ('\0')
 * par return, un pointeur sur la case de utf8 contenant le caractère de terminaison
 * HYPOTHESES : on suppose que utf8 contient au moins 5 éléments à l'appel.
 * */
static uint8_t *  char32_t_1_ToUTF8( const char32_t & c, uint8_t utf8[])
{
char32_t s[2] = {c,0};

return char32_tToUTF8(s,utf8);
}

};



#endif /* OUTILSUNICODE_H_ */
