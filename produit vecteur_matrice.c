#include <stdio.h>

#define TAILLE 3

int main() {
    int  vecteur[TAILLE], matrice[TAILLE][TAILLE], resultat[TAILLE];
    int i, j;

    printf("=== PRODUIT VECTEUR × MATRICE ===\n\n");

    // Saisie du vecteur
    printf("Saisie du vecteur (%d composantes) :\n", TAILLE);
    for(i = 0; i < TAILLE; i++) {
        printf("Composante %d = ", i + 1);
        scanf("%d", &vecteur[i]);
    }

    // Saisie de la matrice
    printf("\nSaisie de la matrice %dx%d :\n", TAILLE, TAILLE);
    for(i = 0; i < TAILLE; i++) {
        printf("Ligne %d :\n", i + 1);
        for(j = 0; j < TAILLE; j++) {
            printf(" Element [%d][%d] = ", i + 1, j + 1);
            scanf("%d", &matrice[i][j]);
        }
    }

    // Calcul du produit vecteur × matrice
    for(j = 0; j < TAILLE; j++) {
        resultat[j] = 0;
        for(i = 0; i < TAILLE; i++) {
            resultat[j] += vecteur[i] * matrice[i][j];
        }
    }

    // Affichage des données saisies
    printf("\n=== DONNEES SAISIES ===\n");
    printf("Vecteur = (");
    for(i = 0; i < TAILLE; i++) {
        printf("%d", vecteur[i]);
        if(i < TAILLE - 1) printf(", ");
    }
    printf(")\n\n");

    printf("Matrice :\n");
    for(i = 0; i < TAILLE; i++) {
        printf("| ");
        for(j = 0; j < TAILLE; j++) {
            printf("%d ", matrice[i][j]);
        }
        printf("|\n");
    }

    // Affichage du résultat
    printf("\n=== RESULTAT ===\n");
    printf("Vecteur * Matrice = (");
    for(i = 0; i < TAILLE; i++) {
        printf("%d", resultat[i]);
        if(i < TAILLE - 1) printf(", ");
    }
    printf(")\n");

    return 0;
}
