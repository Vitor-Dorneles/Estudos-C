//Produto 02 Manipulação de Matrizes
//Vitor Dorneles e Yasmin Flores
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void Calculos(int **mat, int N) {
    int i, j,numero;
    int SomaCol=0,somaDiag=0;
    int maior=mat[0][0];


    for (i=0;i < N; i++)
    {
        SomaCol=SomaCol+mat[i][0];
    }
    printf("\nA soma da primeira coluna foi:%d", SomaCol);

    printf("\nDigite um numero inteiro para multiplicar a primeira linha da matriz: ");
    scanf("%d", &numero);

    printf("Resultado de cada linha é:\n");
    for (j=0; j<N; j++)
    {
      printf("%d ", mat[0][j]*numero);

    }
    printf("\n");
    
    for (i = 0; i < N; i++) {
    somaDiag = somaDiag + mat[i][i];
}
    printf("A soma da Diagonal Principal é:%d", somaDiag);
    printf("\n");

    for (i=0; i < N; i++)
    {
       for (j = 0; j < N; j++)
       {
        if (mat[i][j]>maior){
            maior=mat[i][j];
        }
        
       }
        
    }
    printf("O maior valor da matriz é:%d\n",maior);

    printf("Aparece em:\n");
    for (i=0; i < N; i++)
    {
       for (j = 0; j < N; j++)
       {
        if (mat[i][j]==maior){
            printf("matriz[%d][%d] ", i,j);
        }
        
       }
        
    }
    printf("\n");

}

void Classes(int **mat, int N) {
    int i, j;
    
    int simetrica = 1;
    int diagonal = 1;
    int AngSup = 1;
    int AngInf = 1;

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            //Matriz Simétrica
            if (mat[i][j] != mat[j][i]) {
                simetrica = 0;
            }

           //Matriz Diagonal
            if (i != j && mat[i][j] != 0) {
                diagonal = 0;
            }

            //Matriz Triangular Superior
            if (i < j && mat[i][j] != 0) {
                AngSup = 0;
            }

            //Matriz Triangular Inferior 
            if (i > j && mat[i][j] != 0) {
                AngInf = 0;
            }
        }
    }

    printf("\n Classificação da Matriz\n");
    if (simetrica==1) 
    printf("É uma Matriz Simétrica\n");
    if (diagonal==1) 
    printf("É uma Matriz Diagonal\n");
    if (AngSup==1) 
    printf("É uma Matriz Triangular Superior\n");
    if (AngInf==1)
    printf("É uma Matriz Triangular Inferior\n");
    
   
    if (simetrica==0 && diagonal==0 && AngSup==0 && AngInf==0) {
        printf("Não se enquadra nas classes de matrizes.\n");
    }
}

void preencher(int **mat, int N){
    int i, j;
    printf("\nDigite os valores para a matriz %dx%d\n", N, N);
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }
    printf("Matriz preenchida\n");
}

void preencherAleatorio(int **mat, int N){
    int i, j;
    srand(time(NULL)); 
    
    printf("\nValores aleatorios para a matriz\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            mat[i][j] = rand() % 100;
        }
    }
    printf("Matriz gerada\n");
}
void MostrarMatriz(int **mat, int N){
    int i, j;
    printf("\nMatriz\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%d  \t", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int N, i, opcao;
    char alternativa;
    int **matriz; 

    
    printf("Digite o tamanho N da matriz (NxN): ");
    scanf("%d", &N);

    matriz = (int**) malloc(N * sizeof(int*));

    if (matriz == NULL) {
        printf("Memória insuficiente\n");
        return 1;
    }
    for (i = 0; i < N; i++) {
        matriz[i] = (int*) malloc(N * sizeof(int));

        if (matriz[i] == NULL) {
            printf("Erro ao alocar linha %d.\n", i);
            return 1;
        }
    }

    printf("\nMatriz %dx%d alocada\n", N, N);

    do {
        printf("\nMenu de Opções\n");
        printf("1 - Preencher números manualmente\n");
        printf("2 - Gerar aleatoriamente\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                preencher(matriz, N);
                break;
            case 2:
                preencherAleatorio(matriz, N);
                break;
            default:
                printf("Opcao invalida\n");
        }
    } while (opcao != 1 && opcao != 2);

    MostrarMatriz(matriz, N);

    do{
      printf("\nMenu de Opções\n");
      printf("A- Classe de matriz\n");
      printf("B- Cálculos sobre a matriz\n");
      printf("C-Sair\n");
      scanf(" %c", &alternativa); 

      switch (alternativa)
      {
      case 'A':
        Classes(matriz,N);
        break;

         case 'B':
        Calculos(matriz,N);
        break;

         case 'C':
            printf("\nFinalizando programa");
        break;
      
      default:
      printf("Opção inválida\n");      
      }
    } while (alternativa != 'c' && alternativa!='C');
    


    for (i = 0; i < N; i++) {
        free(matriz[i]);
    }
    free(matriz); 
    printf("\nFim.\n");

    return 0;
}