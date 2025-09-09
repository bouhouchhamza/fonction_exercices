#include <stdio.h>
#include <stdlib.h>

    long long factorielle(long long n){
        if(n==0){
            return 1;
        }else{
            return (n*factorielle(n-1));
        }
}
    int main()
{
    long long n ;
    printf("veuiller entrer la valeur de N :");
    scanf("%lld",&n);

    printf("Factorielle Récursive de %d est : %lld\n", n, factorielle(n));

    return 0;
}
