#include <stdio.h>
#include <stdlib.h>
#include <string.h>

    void inverser_chaine(char str[]){
        int debut = 0 ;
        int fin = strlen(str)-1;

        while(debut<fin){
          char temp = str[debut];
            str[debut] = str[fin];
            str[fin] = temp;
            debut++;
            fin--;
        }
        }

int main()
{

    char car[50];

    printf("veuiller entrer la chaine de caractere :");
    scanf("%s",car);

    inverser_chaine(car);

    printf("Chaîne inversée : %s\n", car);



    return 0;
}
