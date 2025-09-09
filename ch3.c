#include <stdio.h>
#include <stdlib.h>

int main()
{
    int T[5],Somme=0,i;
    for ( i = 0 ; i < 5 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf("%d",&T[i]);
    }

    for( i = 0 ; i < 5 ; i++){
        Somme = Somme +T[i];
    }
    printf("La somme est : %d",Somme);

    return 0;
}
