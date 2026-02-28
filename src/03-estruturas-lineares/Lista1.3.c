#include <stdio.h>

struct tipoAluno {
    char nome[30];
    float faltas;
    float notas[3];
    float media;
};

int main() {
    int i;
    struct tipoAluno aluno[17];

    for (i = 0; i < 17; i++) {
        printf("Digite o nome do %d aluno: \n", i + 1);
        scanf(" %[^\n]", aluno[i].nome);

        printf("Digite quantas faltas (em h/aula) teve este aluno: \n");
        scanf("%f", &aluno[i].faltas);

        if (aluno[i].faltas > 20) {
            printf("Aluno reprovado por frequencia \n");
        }
    }

    return 0;
}