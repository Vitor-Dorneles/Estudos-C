//Produto de aprendizagem 3, problema 2 - (Vitor Dorneles e Yasmin Machado)
#include <stdio.h>

int main() {
  
    char mensagem[100];
    int chave, i;
    char caractere_atual;

    printf("Digite a mensagem que deseja codificar:\n");
    fgets(mensagem, 100, stdin);

    printf("Digite o numero de troca:\n");
    scanf("%d", &chave);

    for (i = 0; mensagem[i] != '\0'; i++) {
        caractere_atual = mensagem[i];

        if (caractere_atual >= 'A' && caractere_atual <= 'Z') {
            mensagem[i] = ((caractere_atual - 'A' + chave) % 26) + 'A';
        }
        else if (caractere_atual >= 'a' && caractere_atual <= 'z') {
            mensagem[i] = ((caractere_atual - 'a' + chave) % 26) + 'a';
        }
    }
    printf("\nSua mensagem codifigada");
    printf("%s", mensagem);

    return 0;
}