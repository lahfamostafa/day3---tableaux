#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,T[5],max;

    for(i=0 ; i<5 ; i++){
        printf("Entrer lelement %d : ",i+1);
        scanf("%d",&T[i]);
    }

    max=T[0];

    for(i=1 ; i < 5 ; i++){
        if(T[i] > max)
                max = T[i];
    }
    printf("\nle maximum est : %d\n",max);
    return 0;
}
