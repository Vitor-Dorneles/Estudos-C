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
    struct aluno a[3];
    int i;

    for(i=0; i<3; i++){
        lerAluno(&a[i]);
    }

    for(i=0; i<3; i++){
        printf("Nome: %s\n", a[i].nome);
        printf("Curso: %s\n", a[i].curso);
        printf("Ano de ingresso: %d\n", a[i].AnoIngresso);
        printf("Formatura: %d\n", a[i].AnoFormatura);
    }
    return 0;
    }
