/*
 * OutilsDe.cpp
 *
 *  Created on: 9 oct. 2024
 *      Author: Dom
 */

#include <math.h>
#include "OutilsDe1.h"

/**
 * tirage pseudo-aléatoire d'un nombre réel dans l'intervalle [0,1].
 *
 * la loi est uniforme
 *
 *  Il faut avoir initialisé au préalable le générateut pseudo-aléatoire à l'aide de srand()
 *
 * */
double random01()
{
double x = rand();		// on obtient 0 <= x <= RAND_MAX
x /= RAND_MAX;			   // on obtient 0 <= x <= 1
return x;
}

//----------------------------------------------------------------------------------------------------


/**
 * tirage pseudo-aléatoire d'un nombre entier entre 1 et 6.
 *
 * la loi est gaussienne de moyenne 4 et de variance 1 : HAL triche un peu !!
 *
 * méthode de Box-Muller
 *
 *  Il faut avoir initialisé au préalable le générateut pseudo-aléatoire à l'aide de srand()
 *
 * */
int halLanceUnDe()
{
double u1 = random01();            // valeur générée suivant la loi uniforme dans [0,1]
double u2 = random01();            // valeur générée suivant la loi uniforme dans [0,1]

//---------------- simulation de loi normale centrée réduite grâce à Box-Muller --------------------

double r = sqrt(-2*log(1-u1));
constexpr float PI = 3.14159265;
constexpr float  DEUXPI = 2*PI;
double arg = cos(DEUXPI*u2);
double x = r*arg;             // tirage pseudo-aléatoire selon la loi de gauss normale centrée réduite
                              // espérance = 0, variance = 1

double esperance = 4;					// on triche un peu. si on ne triche pas on choisit esperance = 3.5
double v = esperance + x;

int n = lround(v);
if (n < 1) return 1;
if (n > 6) return 6;
return n;
}
