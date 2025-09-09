#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,taille,tableau[100];

    printf("entrer le nombre d elements : ");
    scanf("%d",&taille);

    for(i = 0 ; i < taille ; i++){
        printf("entrer l element num %d : ",i+1);
        scanf("%d",&tableau[i]);
    }

    printf("les elements sont : \n\n");

    for(i = 0; i < taille ;i++){
        printf("      %d\n",tableau[i]);
    }
    return 0;
}
