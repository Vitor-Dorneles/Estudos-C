#include <stdio.h>
#include <math.h>
#define tam 100

int main() {

  // Produto de Aprendizagem 3 (Vitor e Yasmin) - Problema 1

  int matriz1[tam][tam], matriz2[tam][tam], uniao[tam][tam], diferenca[tam][tam];
  int linhas, colunas, i, j, opcao;
  int linhaMaisLigada = -1, colunaMaisLigada = -1;
  int maiorLinha = -1, maiorColuna = -1;

  printf("Menu de opções:\n");
  printf("(1) Inserir a Matriz Manualmente\n");
  printf("(2) Gerar uma Matriz Automaticamente\n");
  printf("Pressione qualquer tecla para finalizar o programa.\n");
  getchar();
  
  scanf("%d", &opcao);

  printf("Informe o número de linhas da Matriz:\n");
  scanf("%d", &linhas);

  printf("Informe o número de colunas da Matriz:\n");
  scanf("%d", &colunas);

  if (opcao == 1) {
    printf("Digite os valores da matriz (apenas 0 ou 1):\n");
    for (i = 0; i < linhas; i++) {
      for (j = 0; j < colunas; j++) {
        do {
          printf("Elemento [%d][%d]: ", i, j);
          scanf("%d", &matriz1[i][j]);
        } while (matriz1[i][j] != 0 && matriz1[i][j] != 1);
      }
    }
  } else if (opcao == 2) {
    printf("Gerando matriz automaticamente com padrão alternado:\n");
    for (i = 0; i < linhas; i++) {
      for (j = 0; j < colunas; j++) {
        matriz1[i][j] = (i + j) % 2;
      }
    }
  } else {
    printf("Opção inválida.\n");
    return 0;
  }

  printf("\nMatriz 1 - Numérica:\n");
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      printf("%d ", matriz1[i][j]);
    }
    printf("\n");
  }

  printf("\nMatriz 1 - Representação Gráfica:\n");
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      if (matriz1[i][j] == 1) {
        printf("█ ");
      } else {
        printf("  ");
      }
    }
    printf("\n");
  }

  printf("\nDigite os valores da segunda matriz (mesmo tamanho):\n");
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      do {
        printf("Elemento [%d][%d]: ", i, j);
        scanf("%d", &matriz2[i][j]);
      } while (matriz2[i][j] != 0 && matriz2[i][j] != 1);
    }
  }

  printf("\nMatriz 2 - Numérica:\n");
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      printf("%d ", matriz2[i][j]);
    }
    printf("\n");
  }

  printf("\nMatriz 2 - Representação Gráfica:\n");
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      if (matriz2[i][j] == 1) {
        printf("█ ");
      } else {
        printf("  ");
      }
    }
    printf("\n");
  }

  int iguais = 1;
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      if (matriz1[i][j] != matriz2[i][j]) {
        iguais = 0;
      }
    }
  }

  if (iguais == 1) {
    printf("\nAs imagens são IGUAIS.\n");
  } else {
    printf("\nAs imagens são DIFERENTES.\n");
  }

  printf("\nMatriz União:\n");
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      uniao[i][j] = matriz1[i][j] || matriz2[i][j];
      printf("%d ", uniao[i][j]);
    }
    printf("\n");
  }
  
  printf("\nMatriz União - Representação Gráfica:\n");
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      if (uniao[i][j] == 1) {
        printf("█ ");
      } else {
        printf("  ");
      }
    }
    printf("\n");
  }

  printf("\nMatriz Diferença (matriz1 - matriz2):\n");
  for (i = 0; i < linhas; i++) {
    for (j = 0; j < colunas; j++) {
      diferenca[i][j] = (matriz1[i][j] == 1 && matriz2[i][j] == 0) ? 1 : 0;
      printf("%d ", diferenca[i][j]);
    }
    printf("\n");
  }

  for (i = 0; i < linhas; i++) {
    int soma = 0;
    for (j = 0; j < colunas; j++) {
      soma += matriz1[i][j];  
    }
    if (soma > maiorLinha) {
      maiorLinha = soma;
      linhaMaisLigada = i;
    }
  }

  printf("\nLinha com mais pixels ligados: %d\n", linhaMaisLigada);

  for (j = 0; j < colunas; j++) {
    int soma = 0;
    for (i = 0; i < linhas; i++) {
      soma += matriz1[i][j];  
    }
    if (soma > maiorColuna) {
      maiorColuna = soma;
      colunaMaisLigada = j;
    }
  }

  printf("Coluna com mais pixels ligados: %d\n", colunaMaisLigada);

  return 0;
}


