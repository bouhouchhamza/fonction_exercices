#include <stdio.h>
#include <stdlib.h>

    int maximum(int a,int b){
        if(a > b){
            return a;
        }else{
            return b;
        }
    }

int main()
{
    int a , b , result ;

    printf("veuiller entrer la valeur de A :");
    scanf("%d",&a);

    printf("veuiller entrer la valeur de B :");
    scanf("%d",&b);

    result = maximum(a,b);
    printf("le maximum est : %d ",result);






    return 0;
}
