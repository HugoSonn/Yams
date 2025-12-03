#include <iostream>
#include <stdio.h>
#include "OutilsGrosDe.h"
#include "OutilsUnicode.h"
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include "OutilsDe1.h"
// projet jeu Yams par Hugo et Hamza
// ********** Constantes **********


// Deux constantes pour definir la taille max d'un tableau 2D (lignes et colonnes)
#define NBMAXLIG 5
#define NBMAXCOL 6

void de1face() {
    system("chcp 65001");

    printBriqueCoinHG();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinHD();
    printf("\n");
    printBriqueV();printf("         ");                                                                                                                        printBriqueV();
    printf("\n");
    printBriqueV();printf("  ");                   printf("  "); printDisqueNoir();           printf("    ");                                                  printBriqueV();
    printf("\n");
    printBriqueV();printf("         ");                                                                                                                        printBriqueV();
    printf("\n");
    printBriqueCoinBG();printBriqueH();printBriqueH();printBriqueH();printBriqueH(); printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinBD();
}
void de2faces() {
    system("chcp 65001");

    printBriqueCoinHG();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinHD();
    printf("\n");
    printBriqueV(); printf(" ");printDisqueNoir();printf("       ");                                                                                           printBriqueV();
    printf("\n");
    printBriqueV();printf("         ");                                                                                                                        printBriqueV();
    printf("\n");
    printBriqueV();printf("       ");                                                                                      printDisqueNoir();printf(" ");      printBriqueV();
    printf("\n");
    printBriqueCoinBG();printBriqueH();printBriqueH();printBriqueH();printBriqueH(); printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinBD();
}
void de3faces() {

    system("chcp 65001");

    printBriqueCoinHG();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinHD();
    printf("\n");
    printBriqueV(); printf(" ");printDisqueNoir();printf("       ");                                                                                           printBriqueV();
    printf("\n");
    printBriqueV();printf("    ");                                                      printDisqueNoir();        printf("    " ) ;                            printBriqueV();
    printf("\n");
    printBriqueV();printf("       ");                                                                                     printDisqueNoir();  printf(" ")   ;  printBriqueV();
    printf("\n");
    printBriqueCoinBG();printBriqueH();printBriqueH();printBriqueH();printBriqueH(); printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinBD();
}
void de4faces() {


        system("chcp 65001");

        printBriqueCoinHG();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinHD();
        printf("\n");
        printBriqueV(); printf(" ");printDisqueNoir(); printf("     ");                                                                     printDisqueNoir();    printf(" ");     printBriqueV();
        printf("\n");
        printBriqueV();printf("         ");                                                                                                                        printBriqueV();
        printf("\n");
        printBriqueV();printf(" ");printDisqueNoir();printf("     ");                                                       printDisqueNoir();    printf(" ");     printBriqueV();
        printf("\n");
        printBriqueCoinBG();printBriqueH();printBriqueH();printBriqueH();printBriqueH(); printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinBD();


}

void de5faces() {
    system("chcp 65001");

    printBriqueCoinHG();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinHD();
    printf("\n");
    printBriqueV();printf(" ");printDisqueNoir();printf("     ");                                                 printDisqueNoir();    printf(" ");          printBriqueV();
    printf("\n");
    printBriqueV();printf("    ");                                        printDisqueNoir();printf("    ");                                                   printBriqueV();
    printf("\n");
    printBriqueV();printf(" ");printDisqueNoir();printf("     ");                                                  printDisqueNoir();     printf(" ");        printBriqueV();
    printf("\n");
    printBriqueCoinBG();printBriqueH();printBriqueH();printBriqueH();printBriqueH(); printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinBD();


}
void de6faces () {
    system("chcp 65001");

    printBriqueCoinHG();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinHD();
    printf("\n");
    printBriqueV();printf(" ");printDisqueNoir();                                        printf("     ");       printDisqueNoir();    printf(" ");              printBriqueV();
    printf("\n");
    printBriqueV();printf(" ");printDisqueNoir();                                        printf("     ");       printDisqueNoir();    printf(" ");                                                     printBriqueV();
    printf("\n");
    printBriqueV();printf(" "); printDisqueNoir();                                       printf("     ");       printDisqueNoir();    printf(" ")   ;           printBriqueV();
    printf("\n");
    printBriqueCoinBG();printBriqueH();printBriqueH();printBriqueH();printBriqueH(); printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueH();printBriqueCoinBD();

}

// ********** Types **********

// Structure qui cree un tableau 2D
// Fonctionnalité : Lignes = Manches | Colonnes = Soit de lancé ou total des points d'une manche
// (nbLig, nbCol sont les nombre de cases du tableau qui sont définies)
typedef struct {
    int elt[NBMAXLIG][NBMAXCOL];
    int nbLig, nbCol;
} TTab;

// ********** Module **********

// Initialisation d'un tableau 2D
// Fonctionnalité : Le tableau est divisé en deux parties : une partie Joueur (3 premieres colonnes) | une partie Hall (3 dernieres colonnes)
// Fonctionnalité Suite : Chaque partie est divisée comme suit : premiere colonnes = 1er de | deuxieme colonnes = 2er de | troisieme colonnes = total des points de la manche
void initialiserTab(TTab *tab) {
    for (int i = 0; i < NBMAXLIG; i++) {
        for (int j = 0; j < NBMAXCOL; j++) {
            tab->elt[i][j] = 0;
        }
    }
}

// Afficher les donnees
void afficherTab(TTab *tab, int mancheActuelle) {
    for (int i = 0; i < tab->nbLig; i++) {
        for (int j = 0; j < NBMAXCOL; j++) {
            printf("%d ", tab->elt[i][j]);
        }
        printf("\n");
    }
}


// *** Gerer le systeme de donnees ***
// Fonctionnalité : Le systeme comporte deux modules qui se ressemble fortement. Ils s'occupent tout deux d'affecter des valeurs (d'un de ou d'un total) en fonction de différentes conditions

// Gerer Joueur
void gererSystemeJoueur(TTab *tab, int de1, int de2, int mancheActuelle) {
    for (int i = (mancheActuelle-1); i < mancheActuelle; i++) {
        for (int j = 0; j < 2; j++) {
            tab->elt[i][0] = de1;
            tab->elt[i][1] = de2;
        }
        for (int k = 0; k < mancheActuelle; k++) {
            if ((de1 == 1) && (de2 == 1)) {
                tab->elt[i][2] = de1 + de2 + 40;
            } else if (de1 == de2) {
                tab->elt[i][2] = de1 + de2 + 20;
            } else {
                tab->elt[i][2] = de1 + de2;
            }
        }
    }
}

// Gerer Hall
void gererSystemeHall(TTab *tab, int de1, int de2, int mancheActuelle) {
    for (int i = (mancheActuelle-1); i < mancheActuelle; i++) {
        for (int j = 3; j < 5; j++) {
            tab->elt[i][3] = de1;
            tab->elt[i][4] = de2;
        }
        for (int k = 0; k < mancheActuelle; k++) {
            if ((de1 == 1) && (de2 == 1) ) {
                tab->elt[i][5] = de1 + de2 + 40;
            } else if (de1 == de2) {
                tab->elt[i][5] = de1 + de2 + 20;
            } else {
                tab->elt[i][5] = de1 + de2;
            }
        }
    }
}

// Gerer les manches : ce systeme cree une nouvelle manche en incrementant de 1 le nombre de ligne du tableau 2D afin de laisser la place aux nouvelles valeurs de s'y intégrer
// Il appelle aussi les deux modules qui permettent une affection concise des nouvelles valeurs
void passerManche(TTab *tab, int mancheActuelle) {
    tab->nbLig++;
    mancheActuelle++;
    gererSystemeHall(tab, halLanceUnDe(), halLanceUnDe(), mancheActuelle);
    gererSystemeJoueur(tab, rand() % 6+1, rand() % 6+1, mancheActuelle);
}

int resultatFinal(TTab *tab, int quelCamp) {
    int resultat = 0;
    for (int i = 0; i < tab->nbLig; i++) {
        resultat += (tab->elt[(i)][quelCamp]);
    }
    return resultat;
}

void gestionDes(TTab *tab, int mancheActuelle, int quelCamp, char NomJoueur[10]) {
    // 0 et 3 pour le debut de chacun des joueurs
    if (quelCamp == 0) {
        printf("\n| Resultats DE de %s\n", NomJoueur);
    } else {
        printf("\n| Resultats DE Hall\n");
    }
    for (int i = 0; i < 2; i++) {
        switch (tab->elt[mancheActuelle][quelCamp+i]) {
            case 1:
                de1face();
                    break;
            case 2:
                de2faces();
                    break;
            case 3:
                de3faces();
                    break;
            case 4:
                de4faces();
                    break;
            case 5:
                de5faces();
                    break;
            case 6:
                de6faces();
                    break;
            default:
                printf("erreur systeme");
        }
    }
}

// *** Gerer les commandes Joueur ***

// Fonctionnalité : En utilisant un systeme de condition par le biais d'un Switch, le systeme va effectuer des actions precises en fonction des entrees du Joueur
// Fonctionnalité : Un systeme d'anti casse est present au "case default" du Switch afin de s'assurer que le Joueur puisse jouir de la meilleur experience utilisateur possible
void gestionManches(TTab *tab, char NomJoueur[10]) {
    tab->nbLig = 0;

    int mancheActuelle = 0;
    int resultatMancheHall;
    int resultatMancheJoueur;
    char a;

    printf("\n\n| Debut de la partie");
    printf("\n| Manche %i\n", mancheActuelle+1);
    passerManche(tab, mancheActuelle);
    //afficherTab(tab, mancheActuelle);
    gestionDes(tab, mancheActuelle, 3, NomJoueur);
    gestionDes(tab, mancheActuelle, 0, NomJoueur);

    for (mancheActuelle = 1; mancheActuelle<=5; mancheActuelle++) {
        int verificationCasse = 0;
        do {
            char choix;

            printf("\n| Voulez-vous :\n1-finir la manche\n2-relancer de premier de\n3-relancer le deuxieme de\n4-relancer les deux des\n->");
            scanf(" %c", &choix);
            switch (choix) {
                // passer a la manche suivante
                case 49:
                    verificationCasse = 1;
                    break;

                // relancer le premier de
                case 50:
                    tab->elt[(mancheActuelle-1)][0] = rand() % 6+1;
                    tab->elt[(mancheActuelle-1)][2] = tab->elt[(mancheActuelle-1)][0] + tab->elt[(mancheActuelle-1)][1];
                    printf(" ** De numero 1 relancé ! ** \nNouvelle pioche :\n");
                    gestionDes(tab, (mancheActuelle-1), 0, NomJoueur);

                    verificationCasse = 1;
                break;

                // relancer le deuxieme de
                case 51:
                    tab->elt[(mancheActuelle-1)][1] = rand() % 6+1;
                    tab->elt[(mancheActuelle-1)][2] = tab->elt[(mancheActuelle-1)][0] + tab->elt[(mancheActuelle-1)][1];
                    printf(" ** De numero 2 relancé ! ** \nNouvelle pioche :\n");
                    gestionDes(tab, (mancheActuelle-1), 0, NomJoueur);

                    verificationCasse = 1;
                break;

                // relancer les deux des
                case 52:
                    tab->elt[(mancheActuelle-1)][0] = rand() % 6+1;
                    tab->elt[(mancheActuelle-1)][1] = rand() % 6+1;
                    tab->elt[(mancheActuelle-1)][2] = tab->elt[(mancheActuelle-1)][0] + tab->elt[(mancheActuelle-1)][1];
                    printf(" ** De numero 1 et De numero 2 relancés ! ** \nNouvelle pioche :\n");
                    gestionDes(tab, (mancheActuelle-1), 0, NomJoueur);

                    verificationCasse = 1;
                break;

                // default
                default:
                    printf("Veuillez entrer un chiffre entre 1 et 4 !");
            }
        } while (!verificationCasse);
        resultatMancheJoueur = tab->elt[(mancheActuelle-1)][2];
        resultatMancheHall = tab->elt[(mancheActuelle-1)][5];
        if (resultatMancheHall>resultatMancheJoueur) {
            printf("\n| Manche terminee !\n| Gagnant : %s avec %i points !\n| Perdant : %s avec %i points !", "Hall", resultatMancheHall, NomJoueur, resultatMancheJoueur);
        } else {
            printf("\n| Manche terminee !\n| Gagnant : %s avec %i points !\n| Perdant : %s avec %i points !", NomJoueur, resultatMancheJoueur, "Hall", resultatMancheHall);
        }
        printf("\n\nMANCHE TERMINEE : APPUYER SUR UNE TOUCHE POUR CONTINUER\n----->");
        scanf("%s", &a);
        if (mancheActuelle != 5) {
            passerManche(tab, mancheActuelle);
            printf("\n| Manche %i\n", mancheActuelle+1);
            gestionDes(tab, mancheActuelle, 3, NomJoueur);
            gestionDes(tab, mancheActuelle, 0, NomJoueur);
        } else {

        }
    }
}

// ********** Main **********

// Fonctionnalité : Cette partie est le coeur du programme car il initialise et appelle les modules les plus importants !
int main() {
    srand(time(NULL));
    TTab donnees;

    int resultatFinalJoueur, resultatFinalHall = 0;
    char NomJoueur[10];
    printf(
           "| Jeu de Yam's s'implifier a deux des et deux tirages en 5 tours\n"
           "| Tu vas jouer contre la machine Hall\n"
           "| Selectionner votre Nom :\n-> "
           );
    scanf("%s",&NomJoueur);
    printf("Bienvenue dans le jeu %s !", NomJoueur);

    initialiserTab(&donnees);
    gestionManches(&donnees, NomJoueur);

    resultatFinalJoueur = resultatFinal(&donnees, 2);
    resultatFinalHall = resultatFinal(&donnees, 5);
    if (resultatFinalHall>resultatFinalJoueur) {
        printf("\n| Partie terminee !\n| Gagnant : %s avec %i points !\n| Perdant : %s avec %i points !", "Hall", resultatFinalHall, NomJoueur, resultatFinalJoueur);
    } else {
        printf("\n| Partie terminee !\n| Gagnant : %s avec %i points !\n| Perdant : %s avec %i points !", NomJoueur, resultatFinalJoueur, "Hall", resultatFinalHall);
    }
    return 0;
}

