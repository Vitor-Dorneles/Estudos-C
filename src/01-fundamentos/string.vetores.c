#include <stdio.h>
#include <string.h>
//Contar a quantidade de letras de uma palavra.

int main(){
    char s[50], *ps, tam;
    int i;
    ps=s;

    printf("Palavra:");
    scanf("%s", ps);

    for(i=0;s[i]!= '\0'; i++)
        printf("%c\n", s[i]);

        for( ;*ps!='\0'; ps++)
            printf("%c\n", *ps);

    //Contar quantas letras a Palavra possui

    for(ps=s, tam=0;*ps; ps++, tam++);
    printf("A palavra  %s tem %d letras", s, tam);





    return 0;
    }
