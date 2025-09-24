#include <stdio.h>
#include <stdlib.h>

int main() {
    int nombreMatrices;
    int lignes, colonnes;

    // Demander le nombre de matrices
    printf("Entrez le nombre de matrices a additionner: ");
    scanf("%d", &nombreMatrices);

    // Vérifier si le nombre de matrices est valide
    if (nombreMatrices <= 0) {
        printf("Le nombre de matrices doit etre superieur a zero.\n");
        return 1; // Quitter le programme avec une erreur
    }

    // Demander les dimensions des matrices
    printf("Entrez le nombre de lignes pour les matrices: ");
    scanf("%d", &lignes);
    printf("Entrez le nombre de colonnes pour les matrices: ");
    scanf("%d", &colonnes);

    // Vérifier si les dimensions sont valides
    if (lignes <= 0 || colonnes <= 0) {
        printf("Les dimensions des matrices doivent etre superieures a zero.\n");
        return 1; // Quitter le programme avec une erreur
    }

    // Allouer de la mémoire pour la matrice résultante et l'initialiser à zéro
    int **matriceResultat = (int **)malloc(lignes * sizeof(int *));
    for (int i = 0; i < lignes; i++) {
        matriceResultat[i] = (int *)calloc(colonnes, sizeof(int));
    }

    // Boucle pour chaque matrice
    for (int k = 0; k < nombreMatrices; k++) {
        printf("\n--- Matrice %d ---\n", k + 1);

        // Allouer de la mémoire pour la matrice actuelle
        int **matriceActuelle = (int **)malloc(lignes * sizeof(int *));
        for (int i = 0; i < lignes; i++) {
            matriceActuelle[i] = (int *)malloc(colonnes * sizeof(int));
        }

        // Demander les éléments de la matrice actuelle
        printf("Entrez les elements de la matrice %d:\n", k + 1);
        for (int i = 0; i < lignes; i++) {
            for (int j = 0; j < colonnes; j++) {
                printf("Element [%d][%d]: ", i, j);
                scanf("%d", &matriceActuelle[i][j]);
                // Ajouter l'élément à la matrice résultante
                matriceResultat[i][j] += matriceActuelle[i][j];
            }
        }

        // Libérer la mémoire de la matrice actuelle
        for (int i = 0; i < lignes; i++) {
            free(matriceActuelle[i]);
        }
        free(matriceActuelle);
    }

    // Afficher la matrice résultante
    printf("\n--- Matrice Resultante ---\n");
    for (int i = 0; i < lignes; i++) {
        for (int j = 0; j < colonnes; j++) {
            printf("%d\t", matriceResultat[i][j]);
        }
        printf("\n");
    }

    // Libérer la mémoire de la matrice résultante
    for (int i = 0; i < lignes; i++) {
        free(matriceResultat[i]);
    }
    free(matriceResultat);

    return 0; // Quitter le programme avec succès
}
