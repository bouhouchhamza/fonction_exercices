#include <stdio.h>
#include <stdlib.h>

    int minimum(int a,int b){
        if(a<b){
          return a;
        }else{
          return b;
        }

}

int main()
{
    int a , b , result ;

    printf("veuiller entrer la valeur A :");
    scanf("%d",&a);

    printf("veuiller entrer la valeur B :");
    scanf("%d",&b);

    result = minimum(a,b);
    printf("le minimum de votre deux valeur est : %d ",result);

    return 0;
}
