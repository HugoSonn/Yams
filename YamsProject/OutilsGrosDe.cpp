/*
 * OutilsDe.cpp
 *
 *  Created on: 9 oct. 2024
 *      Author: Dom
 */

#include <stdio.h>
#include "OutilsUnicode.h"
#include "OutilsGrosDe.h"

//-------------------------------------------------------------------------------------------------------

/**
 * Les fcts qui suivent permettent d'afficher un dé sur plusieurs lignes et sur plusieurs colonnes à la manière d'un triangle
 * comme dans l'exo de Yann
 * affichage de gros dés (affichage sur 5 lignes et NOMBRE_COLONNES_INTERNES + 2 colonnes)
 */

//------------------------------------------------------------------------------------------

/**
 * TACHE : affiche sur la console le caractère c au format Unicode
 * @param c : le caractère à afficher au format Unicode
 * RESULTATS : rien
 *
 */
void printCharUnicode( const char32_t c)
{
 uint8_t t[5];
 OutilsUnicode::char32_t_1_ToUTF8(c,t);	/* on transforme unicode en UTF-8 */

 printf("%s",t);
}

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche la brique du coin haut gauche d'un dé, c'est-à-dire un morceau de mur en forme d'équerre
 *
 */
void printBriqueCoinHG()
{
printCharUnicode(0x250F);
}

//------------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche une brique verticale, c'est-à-dire un morceau de mur vertical
 *
 */
void printBriqueV()
{
printCharUnicode(0x2503);
}

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche la brique du coin bas gauche d'un dé, c'est-à-dire un morceau de mur en forme d'équerre
 *
 */
void printBriqueCoinBG()
{
printCharUnicode(0x2517);
}

//------------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche une brique horizontale, c'est-à-dire un morceau de mur horizontal
 *
 */
void printBriqueH()
{
printCharUnicode(0x2501);
}

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche la brique du coin bas droit d'un dé, c'est-à-dire un morceau de mur en forme d'équerre
 *
 */
void printBriqueCoinBD()
{
printCharUnicode(0x251B);
}

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche la brique du coin haut droit d'un dé, c'est-à-dire un morceau de mur en forme d'équerre
 *
 */
void printBriqueCoinHD()
{
printCharUnicode(0x2513);
}

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche un point d'une face de  dé, c'est-à-dire un petit disque noir
 *
 */
void printDisqueNoir()
{
//printCharUnicode(0x2022);
//printCharUnicode(0x2B24);
printCharUnicode(0x25CF);
}

