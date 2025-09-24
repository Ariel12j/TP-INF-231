
#include <stdio.h>

int main() {
    int tableau[100];
    int tableauInverse[100];
    int taille, i, j;

    printf("Entrez la taille du tableau : ");
    scanf("%d", &taille);

    printf("Entrez les elements du tableau : \n");
    for (i = 0; i < taille; i++) {
        printf("Element %d : ", i + 1);
        scanf("%d", &tableau[i]);
    }

    // On inverse le tableau en copiant les éléments dans le nouveau tableau
    for (i = 0, j = taille - 1; i < taille; i++, j--) {
        tableauInverse[i] = tableau[j];
    }

    printf("Le tableau inverse est : \n");
    for (i = 0; i < taille; i++) {
        printf("%d ", tableauInverse[i]);
    }
    printf("\n");

    return 0;
}
