#include <stdio.h>

int main() {
    // Le produit vectoriel est défini pour des vecteurs de dimension 3
    int vecteur1[3], vecteur2[3], resultat[3];
    int i;

    printf("Entrez les 3 composantes du premier vecteur : \n");
    for (i = 0; i < 3; i++) {
        printf("Composante %d : ", i + 1);
        scanf("%d", &vecteur1[i]);
    }

    printf("Entrez les 3 composantes du deuxieme vecteur : \n");
    for (i = 0; i < 3; i++) {
        printf("Composante %d : ", i + 1);
        scanf("%d", &vecteur2[i]);
    }

    // Calcul du produit vectoriel
    resultat[0] = vecteur1[1] * vecteur2[2] - vecteur1[2] * vecteur2[1];
    resultat[1] = vecteur1[2] * vecteur2[0] - vecteur1[0] * vecteur2[2];
    resultat[2] = vecteur1[0] * vecteur2[1] - vecteur1[1] * vecteur2[0];

    printf("Le produit vectoriel est : (%d, %d, %d)\n", resultat[0], resultat[1], resultat[2]);

    return 0;
}
