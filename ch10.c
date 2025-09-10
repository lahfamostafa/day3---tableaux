#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tab[5],i,n,trouve=0;

    for (i = 0 ; i < 5 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf("%d",&tab[i]);
    }

    printf("\nEntrer un nombre : ");
    scanf("%d",&n);

    for (i = 0 ; i < 5 ; i++){
        if (n==tab[i]){
            printf("\nLa valeur %d se trouve a l'indice %d\n",n,i+1);
            trouve = 1;
            break;
        }
    }
    if(trouve==0){
         printf("\nLa valeur %d n existe pas dans le tableau \n",n);
    }
    return 0;
}
