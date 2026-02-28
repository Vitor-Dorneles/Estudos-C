#include <stdio.h>
#include <string.h>

struct cadastro {
    char nome[50];
    char rua[50];
    int idade;
    int numero;
};

int main() {
    struct cadastro c;

    c.idade = 45;
    c.numero = 123;
    
    strcpy(c.nome, "Joao");
    strcpy(c.rua, "Rua das Flores");

    printf("Nome: %s\nIdade: %d\nEndereco: %s, %d\n", c.nome, c.idade, c.rua, c.numero);

    return 0;