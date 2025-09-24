
#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100

int main() {
    int tableau[MAX_SIZE];
    int taille, i;
    bool estTrie = true;

    printf("Entrez la taille du tableau : ");
    scanf("%d", &taille);

    printf("Entrez les elements du tableau : \n");
    for (i = 0; i < taille; i++) {
        printf("Element %d : ", i + 1);
        scanf("%d", &tableau[i]);
    }

    // On parcourt le tableau jusqu'à l'avant-dernier élément
    for (i = 0; i < taille - 1; i++) {
        // Si un élément est plus grand que le suivant, le tableau n'est pas trié
        if (tableau[i] > tableau[i+1]) {
            estTrie = false;
            break; // On sort de la boucle dès qu'on trouve un désordre
        }
    }

    if (estTrie) {
        printf("Le tableau est trie.\n");
    } else {
        printf("Le tableau n'est pas trie.\n");
    }

    return 0;
}
