#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tab[10],i,tab1[10];

    for (i = 0 ; i < 10 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf("%d",&tab[i]);
    }

    for(i = 0 ; i < 10 ; i++){
        tab1[i]=tab[i];
    }

    printf ("votre tableau originale est : \n");
    for (i = 0 ; i < 10 ; i++)
        printf ("%d\n",tab[i]);

    printf("\n\nLa nouvelle table est : \n");
    for (i = 0 ; i < 10 ; i++)
        printf ("%d\n",tab1[i]);

    return 0;
}
