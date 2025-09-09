#include <stdio.h>
#include <stdlib.h>


    int produit(int a,int b){
        return a+b;

    }
int main()
{
    int a , b , result ;
    printf("veuiller entrer la valeur de A : ");
    scanf("%d",&a);
    printf("veuiller entrer la valeur de B : ");
    scanf("%d",&b);

    result = produit(a,b);
    printf("le produit de votre  valeur est : %d",result);

    return 0;
}
