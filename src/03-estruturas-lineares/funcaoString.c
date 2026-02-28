//Lista 6- exercicios ponteiros
//Ler uma string e desenvolver uma função para escreve-la verticalmente na tela.

#include <Stdio.h>

void ler_string(char *a){
	int quantidade=0;
	for( ; *a; a++ )
	printf("%c\n");
	quantidade ++;
	
}

int main(){
	char palavra[21];
	int i;
	
	printf("Escreva uma palavra (20 letras):");
	scanf("%19s", palavra);
	
	printf("Palavra antes da funcao :%s", palavra);
	ler_string()
	
return 0;
}

