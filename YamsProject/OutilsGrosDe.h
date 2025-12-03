//
// Created by Dom on 12/10/2024.
//

#ifndef OUTILS_GROS_DE_H
#define OUTILS_GROS_DE_H

//-------------------------------------------------------------------------------------------------------

/**
 * Les fcts qui suivent permettent d'afficher un dé sur plusieurs lignes et sur plusieurs colonnes à la manière d'un triangle
 * comme dans l'exo de Yann
 */

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche sur la console le caractère c au format Unicode
 * @param c : le caractère à afficher au format Unicode
 * RESULTATS : rien
 *
 */
void printCharUnicode( const char32_t c);

//----------------------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche la brique du coin haut gauche d'un dé, c'est-à-dire un morceau de mur en forme d'équerre
 *
 */
void printBriqueCoinHG();

//------------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche une brique verticale, c'est-à-dire un morceau de mur vertical
 *
 */
void printBriqueV();

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche la brique du coin bas gauche d'un dé, c'est-à-dire un morceau de mur en forme d'équerre
 *
 */
void printBriqueCoinBG();

//------------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche une brique horizontale, c'est-à-dire un morceau de mur horizontal
 *
 */
void printBriqueH();

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche la brique du coin bas droit d'un dé, c'est-à-dire un morceau de mur en forme d'équerre
 *
 */
void printBriqueCoinBD();

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche la brique du coin haut droit d'un dé, c'est-à-dire un morceau de mur en forme d'équerre
 *
 */
void printBriqueCoinHD();

//------------------------------------------------------------------------------------------------------

/**
 * TACHE : affiche un point d'une face de  dé, c'est-à-dire un petit disque noir
 *
 */
void printDisqueNoir();

#endif //OUTILS_GROS_DE_H
