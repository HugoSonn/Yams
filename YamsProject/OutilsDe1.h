#ifndef OUTILS_DE1_H
#define OUTILS_DE1_H

/**
 * quelques méthodes utiles pour joueur aux dés
 *
 *
 * */

//----------------------------------------------------------------------------------

/**
 * tirage pseudo-aléatoire d'un nombre réel dans l'intervalle [0,1].
 *
 * la loi est uniforme
 *
 *  Il faut avoir initialisé au préalable le générateut pseudo-aléatoire à l'aide de srand()
 *
 * */
double random01();

//------------------------------------------------------------------------------------------------------------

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
int halLanceUnDe();

//-------------------------------------------------------------------------------------------------------------------------

#endif
