#include <stdio.h>
#include <stdlib.h>

    int est_pair(int nombre){
        if(nombre %2 == 0){
            return 1;
        }else {
            return 0;
        }
    }


int main()
{
    int n;

    printf("veuiller entrer un nombre : ");
    scanf("%d",&n);

    int result = est_pair(n);

    if(result == 1){
        printf("le nombre %d est pair .",n);
    }else{
        printf("le nombre %d est impair .",n);

    }



    return 0;
}
