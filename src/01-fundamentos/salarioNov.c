#include <stdio.h>

int main() {
    int i;
    float salario[10], reajuste;

    printf("Informe a seguir o salario dos seus funcionarios:");

    for (i = 0; i < 10; i++) {
        printf("\nFuncionario %d: ", i + 1);
        scanf("%f", &salario[i]);

        if (salario[i] < 10000) {
            reajuste = salario[i] * 0.20;
            salario[i] = salario[i] + reajuste;
        } else if (salario[i] < 25000) {
            reajuste = salario[i] * 0.06;
            salario[i] = salario[i] + reajuste;
        } else if (salario[i] >= 25000) {
            reajuste = salario[i] * 0.03;
            salario[i] = salario[i] + reajuste;
        } else {
            printf("Valor invalido");
        }
    }

    printf("\n\nO salario de seus funcionarios pos o reajuste ficou:");
    for (i = 0; i < 10; i++) {
        printf("\nFuncionario %d: R$ %.2f", i + 1, salario[i]);
    }

    return 0;
}