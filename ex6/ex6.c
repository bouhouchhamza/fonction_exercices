#include <stdio.h>
#include <stdlib.h>

   long long fabinocci(int n){
        if(n==0){
            return 0;
        }else if(n==1){
            return 1;
        }else{
            return (fabinocci(n-1)+fabinocci(n-2));
        }
    }


int main()
{
    int n ;

        printf("veuiller entrer la valeur de N : ");
        scanf("%d",&n);

        printf("la suit de fibonacci de %d est :%lld",n,fabinocci(n));


    return 0;
}
