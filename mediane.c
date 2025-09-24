
#include <stdio.h>

// Fonction pour trier un tableau (tri à bulles)
void trierTableau(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n-1; i++) {
        for (j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main() {
    int tableau[100];
    int taille, i;
    double mediane;

    printf("Entrez la taille du tableau : ");
    scanf("%d", &taille);

    printf("Entrez les elements du tableau : \n");
    for (i = 0; i < taille; i++) {
        printf("Element %d : ", i + 1);
        scanf("%d", &tableau[i]);
    }

    // On trie le tableau pour trouver le médian
    trierTableau(tableau, taille);

    // Si la taille est impaire, le médian est l'élément du milieu
    if (taille % 2 != 0) {
        mediane = tableau[taille / 2];
    }
    // Si la taille est paire, le médian est la moyenne des deux éléments du milieu
    else {
        mediane = (tableau[taille / 2 - 1] + tableau[taille / 2]) / 2.0;
    }

    printf("Le median du tableau est : %.2f\n", mediane);

    return 0;
}
