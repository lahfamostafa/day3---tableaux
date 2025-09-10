#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tab[10],j,i,temp;
    for( i = 0; i < 10 ; i++){
        printf("Entrer l element %d : ",i+1);
        scanf("%d",&tab[i]);
    }

    for( i = 0; i < 10 ; i++){
        for (j = i+1 ; j < 10 ; j++){
            if(tab[j] <= tab[i]){
                temp = tab[i];
                tab[i] = tab[j];
                tab[j] = temp;
            }
        }
    }
    printf("Le tableau avec ordre croissant : \n");
    for(i = 0 ; i < 10 ; i++){
        printf("%d\n",tab[i]);
    }
    return 0;
}
