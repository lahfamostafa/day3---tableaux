#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tab[5],i,tab1[5];

    for (i = 0 ; i < 5 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf("%d",&tab[i]);
    }

    for(i = 0 ; i < 5 ; i++){
        tab1[4-i]=tab[i];
    }

    printf ("\nvotre tableau originale est : \n");
    for (i = 0 ; i < 5 ; i++)
        printf ("%d\n",tab[i]);

    printf("\n\nLa nouvelle table est : \n");
    for (i = 0 ; i < 5 ; i++)
        printf ("%d\n",tab1[i]);

    return 0;
}
