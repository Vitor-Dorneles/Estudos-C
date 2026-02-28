#include<stdio.h>
#include<string.h>

struct aluno{
    char nome[80];
    char curso[60];
    int AnoIngresso;
    int AnoFormatura;
};

void lerAluno(struct aluno *p){
    printf("nome: ");
    fflush(stdin);
    gets(p->nome);
    printf("Curso: ");
    fflush(stdin);
    gets(p->curso);

    printf("Ano de Ingresso: ");
    scanf("%d", &p->AnoIngresso);
    printf("Previsão de formatura em: ");
    scanf("%d", &p->AnoFormatura);
    return;
    }
int main(){
    struct aluno *ptr;
        //cast
    ptr= (struct aluno *) malloc(sizeof(struct aluno));

    if(!ptr){
        printf("Alocação invalida\n");
        exit(1);
    }

        lerAluno(ptr);


        printf("Nome: %s\n", ptr->nome);
        printf("Curso: %s\n", ptr->curso);
        printf("Ano de ingresso: %d\n", ptr->AnoIngresso);
        printf("Formatura: %d\n", ptr->AnoFormatura);

        free(ptr);
    return 0;
    }
