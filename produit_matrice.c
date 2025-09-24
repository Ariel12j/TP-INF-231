#include <stdio.h>

int main() {
    int i, j, k;
    int lignes1, colonnes1, lignes2, colonnes2;

    printf("=== Produit matriciel ===\n");

    // Première matrice
    printf("Entrez le nombre de lignes de la première matrice : ");
    scanf("%d", &lignes1);
    printf("Entrez le nombre de colonnes de la première matrice : ");
    scanf("%d", &colonnes1);

    // Deuxième matrice
    printf("Entrez le nombre de lignes de la deuxième matrice : ");
    scanf("%d", &lignes2);
    printf("Entrez le nombre de colonnes de la deuxième matrice : ");
    scanf("%d", &colonnes2);

    // Vérification de la compatibilité
    if(colonnes1 != lignes2) {
        printf("Erreur : Les matrices ne sont pas compatibles pour le produit matriciel.\n");
        printf("Le nombre de colonnes de la première matrice doit égaler le nombre de lignes de la deuxième.\n");
        return 1;
    }

    int matrice1[lignes1][colonnes1];
    int matrice2[lignes2][colonnes2];
    int resultat[lignes1][colonnes2];

    // Initialisation du résultat
    for(i = 0; i < lignes1; i++) {
        for(j = 0; j < colonnes2; j++) {
            resultat[i][j] = 0;
        }
    }

    // Saisie de la première matrice
    printf("\nEntrez les éléments de la première matrice (%d x %d) :\n", lignes1, colonnes1);
    for(i = 0; i < lignes1; i++) {
        printf("Ligne %d : ", i + 1);
        for(j = 0; j < colonnes1; j++) {
            scanf("%d", &matrice1[i][j]);
        }
    }

    // Saisie de la deuxième matrice
    printf("\nEntrez les éléments de la deuxième matrice (%d x %d) :\n", lignes2, colonnes2);
    for(i = 0; i < lignes2; i++) {
        printf("Ligne %d : ", i + 1);
        for(j = 0; j < colonnes2; j++) {
            scanf("%d", &matrice2[i][j]);
        }
    }

    // Calcul du produit matriciel
    for(i = 0; i < lignes1; i++) {
        for(j = 0; j < colonnes2; j++) {
            for(k = 0; k < colonnes1; k++) {
                resultat[i][j] += matrice1[i][k] * matrice2[k][j];
            }
        }
    }

    // Affichage des résultats
    printf("\nMatrice 1 :\n");
    for(i = 0; i < lignes1; i++) {
        for(j = 0; j < colonnes1; j++) {
            printf("%d ", matrice1[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrice 2 :\n");
    for(i = 0; i < lignes2; i++) {
        for(j = 0; j < colonnes2; j++) {
            printf("%d ", matrice2[i][j]);
        }
        printf("\n");
    }

    printf("\nRésultat du produit matriciel :\n");
    for(i = 0; i < lignes1; i++) {
        for(j = 0; j < colonnes2; j++) {
            printf("%d ", resultat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
