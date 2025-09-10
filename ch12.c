#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tab[10],i;

    for (i = 0 ; i < 10 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf("%d",&tab[i]);
    }
    printf("\nLes elements paires sont : \n");
    for (i = 0 ; i < 10 ; i++){
        if (tab[i]%2==0){
            printf("%d\n",tab[i]);
        }
    }
    return 0;
}
