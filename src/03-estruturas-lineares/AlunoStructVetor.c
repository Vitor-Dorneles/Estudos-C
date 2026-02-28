#include <stdio.h>

 struct tipoAluno{
 	
 	char matricula[11];
 	char nome[30];
 	int anoIngresso;
 	float media;
 }aluno;
 
 int main(){
 	
 	int i;
 	struct tipoAluno aluno[5];
 	
 	for(i=0;i<5;i++){
 	printf("Digite os dados do aluno %d:\n", i+1);
 	printf("Digite a matricula(10):");
 	scanf("%s",aluno[i].matricula);
 	
	fflush(stdin);

 	printf("Digite o nome do aluno:");
 	fgets(aluno[i].nome, 30, stdin);
 	
 	printf("Digite o ano de ingresso: ");
 	scanf("%d", &aluno[i].anoIngresso);
 	
 	printf("Digite a media do vestibular: ");
 	scanf("%f", &aluno[i].media);
 	
 	printf("\n");
 }
 	
 	printf("\n Dados do Aluno \n");
 	
 	
 	for(i=0; i<5; i++){
 	printf("Matricula: %s\n", aluno[i].matricula);
 	printf("Nome: %s\n", aluno[i].nome);
 	printf("Ano de Ingresso: %d\n", aluno[i].anoIngresso);
 	printf("Media do vestibular: %2.f \n", aluno[i].media);
 	printf("\n");
 	
 	
	 }
 	
 return 0; 	
 	
 	
 	
 }
