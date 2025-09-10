#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int i,nombre,tabO[10];

    for(i = 0 ; i < 10 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf ("%d",&tabO[i]);
    }

    printf("\nEntrer le facteur de multiplication : ");
    scanf ("%d\n",&nombre);

    for(i = 0 ; i < 10 ; i++){
        tabO[i] = tabO[i] * nombre;
        printf("%d\n",tabO[i]);
    }

    return 0;
}
