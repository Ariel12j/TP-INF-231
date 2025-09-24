#include <stdio.h>

int main (){

    int a,b;

    printf("Enter le nombre le premier nombre(a):");
    scanf("%d",&a);
    printf("Enter le nombre le premier nombre(b):");
    scanf("%d",&b);

    if (a>0 && b>0){
        int produit = a * b;
    printf ("le produit de %d et %d est : %d\n", a,b, produit);
    }else {
      printf("veuillez entrer des nombres positifs \h");
    }


    return 0;
}
