#include <stdio.h>

int main(){
    char p[30], *pi, *pf, aux;

    scanf("%29s", &p);

    pi= pf = p;

    for( ; *pf; pf++);
    pf--;

    for( ;pi<pf; pi++,pf--){
        aux = *pf;
        *pf = *pi;
        *pi = aux;
    }
    printf("Palavra invertida: %s", p);

return 0;
    }
