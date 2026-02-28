#include <stdio.h>

 struct tipoAluno{
 	
 	char matricula[11], nome[30];
 	int anoIngresso;
 	float media;
 };
 
 int main(){
 	
 	int i;
 	struct tipoAluno aluno;
 	
 	printf("Digite a matricula(10):");
 	scanf("%s",aluno.matricula);
 	
 	printf("Digite o nome do aluno:");
 	fgets(aluno.nome, 30, stdin);
 	
 	printf("Digite o ano de ingresso: ");
 	scanf("%d", &aluno.anoIngresso);
 	
 	printf("Digite a media do vestibular: ");
 	scanf("%f", &aluno.media);
 	
 	printf("\n Dados do Aluno \n");
 	printf("Matricula: %s\n", aluno.matricula);
 	printf("Nome: %s\n", aluno.nome);
 	printf("Ano de Ingresso: %d\n", aluno.anoIngresso);
 	printf("Media do vestibular: %2.f \n", aluno.media);
 	
 	for(i=0;aluno.nome[i] != '\0'; i++){
 		printf("%c\n", aluno.nome[i]);
	 }
 	
 return 0; 	
 	
 	
 	
 }
