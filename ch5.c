#include <stdio.h>
#include <stdlib.h>

int main()
{
    int T[5],i,min;

    for(i=0 ; i<5 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf("%d",&T[i]);
    }

    min = T[0];

    for (i = 1 ; i<5; i++){
        if(min > T[i])
            min = T[i];
    }

    printf("\nLe minimum est : %d\n",min);

    return 0;
}
