#include <stdio.h>
#include <stdlib.h>


    int somme(int a,int b){
        return a+b;

    }
int main()
{
    int a , b , result ;
    printf("veuiller entrer la valeur de A : ");
    scanf("%d",&a);
    printf("veuiller entrer la valeur de B : ");
    scanf("%d",&b);

    result = somme(a,b);
    printf("la somme de votre 2 valeur est : %d",result);

    return 0;
}
