#include <stdio.h>

int main() {
    int tableau[100];
    int taille, i, valeurRecherchee, trouve = 0;

    //  Remplissage du tableau
    printf("Entrez la taille du tableau (max 100): ");
    scanf("%d", &taille);

    printf("Entrez les %d elements du tableau:\n", taille);
    for (i = 0; i < taille; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &tableau[i]);
    }

    //  Recherche de l'élément
    printf("\nEntrez la valeur a rechercher: ");
    scanf("%d", &valeurRecherchee);

    //  Algorithme de recherche séquentielle
    for (i = 0; i < taille; i++) {
        if (tableau[i] == valeurRecherchee) {
            trouve = 1;
            break;
        }
    }

    //  Affichage du résultat
    if (trouve == 1) {
        printf("\n La valeur %d a ete trouvee a l'indice %d (position %d).\n", valeurRecherchee, i, i + 1);
    } else {
        printf("\n Desole, la valeur %d n'a pas ete trouvee dans le tableau.\n", valeurRecherchee);
    }

    return 0;
}
