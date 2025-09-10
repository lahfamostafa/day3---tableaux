#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tab[5],i,n,modifier,trouve=0;

    for (i = 0 ; i < 5 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf("%d",&tab[i]);
    }

    printf("\nEntrer une valeur a modifier : ");
    scanf("%d",&n);

    printf("\nEntrer la valeur pour modifier : ");
    scanf("%d",&modifier);

    for (i = 0 ; i < 5 ; i++){
        if (n==tab[i]){
            tab[i]=modifier;
            printf("\nLa modification est effectue : \nLe nouveau tableau est :\n");
            for (i = 0 ; i < 5 ; i++)
                printf("%d\n",tab[i]);
            trouve = 1;
            break;
        }
    }
    if(trouve==0){
         printf("\nLa valeur %d n existe pas dans le tableau \n",n);
    }
    return 0;
}
