// passagem por valor
#include <stdio.h>

int funcao1(int x, int y) {
    int z;
    x++;
    y = x * 2;
    z = x + y;
    return z;
}

int main() {
    int a = 5, b = 10, resultado;

    resultado = funcao1(a, b);

    printf("Resultado da funcao: %d\n", resultado);
    printf("Valor de a (original): %d\n", a);
    printf("Valor de b (original): %d\n", b);

    return 0;
}