// Produto 03 Manipulação de Arquivos PGM
// Vitor Dorneles e Yasmin Flores
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura para agrupar a matriz e seus tamanhos
typedef struct {
    int colunas;
    int linhas;
    int maxValor;
    int **matriz;
} Imagem;

// --- Funções de Leitura e Escrita ---

Imagem* LerArquivo(char nomeArquivo[]) {
    FILE *arquivo;
    char tipo[3];
    int i, j;
    
    arquivo = fopen(nomeArquivo, "r");
    
    if (arquivo == NULL) {
        printf("\nErro: Nao foi possivel abrir o arquivo %s\n", nomeArquivo);
        return NULL;
    }

    // Aloca a estrutura da imagem
    Imagem *img = (Imagem*) malloc(sizeof(Imagem));

    // Leitura do cabeçalho (P2, largura, altura, max)
    fscanf(arquivo, "%s", tipo);
    
    // Verifica se é P2
    if (strcmp(tipo, "P2") != 0) {
        printf("Formato invalido. Deve ser PGM P2.\n");
        fclose(arquivo);
        return NULL;
    }

    fscanf(arquivo, "%d %d", &img->colunas, &img->linhas);
    fscanf(arquivo, "%d", &img->maxValor);

    
    img->matriz = (int**) malloc(img->linhas * sizeof(int*));
    for (i = 0; i < img->linhas; i++) {
        img->matriz[i] = (int*) malloc(img->colunas * sizeof(int));
    }

    // Leitura dos pixels
    for (i = 0; i < img->linhas; i++) {
        for (j = 0; j < img->colunas; j++) {
            fscanf(arquivo, "%d", &img->matriz[i][j]);
        }
    }

    fclose(arquivo);
    printf("\nImagem carregada com sucesso! Tamanho: %dx%d\n", img->colunas, img->linhas);
    return img;
}

void SalvarArquivo(Imagem *img) {
    char nomeSaida[50];
    FILE *arquivo;
    int i, j;

    printf("Digite o nome do arquivo para salvar (ex: saida.pgm): ");
    scanf("%s", nomeSaida);

    arquivo = fopen(nomeSaida, "w");
    if (arquivo == NULL) {
        printf("Erro ao criar arquivo.\n");
        return;
    }

    // Escreve o cabeçalho PGM
    fprintf(arquivo, "P2\n");
    fprintf(arquivo, "%d %d\n", img->colunas, img->linhas);
    fprintf(arquivo, "%d\n", img->maxValor);

    // Escreve a matriz
    for (i = 0; i < img->linhas; i++) {
        for (j = 0; j < img->colunas; j++) {
            fprintf(arquivo, "%d ", img->matriz[i][j]);
        }
        fprintf(arquivo, "\n");
    }

    fclose(arquivo);
    printf("Arquivo %s salvo com sucesso!\n", nomeSaida);
}

void MostrarMatriz(Imagem *img) {
    int i, j;
    printf("\n--- Matriz Atual ---\n");
    for (i = 0; i < img->linhas; i++) {
        for (j = 0; j < img->colunas; j++) {
            printf("%3d ", img->matriz[i][j]);
        }
        printf("\n");
    }
}

// --- Funções de Processamento ---

void InverterCores(Imagem *img) {
    int i, j;
    for (i = 0; i < img->linhas; i++) {
        for (j = 0; j < img->colunas; j++) {
            // Formula: Novo = Maximo - Atual
            img->matriz[i][j] = img->maxValor - img->matriz[i][j];
        }
    }
    printf("Cores invertidas \n");
}

void AumentarBrilho(Imagem *img) {
    int i, j, valor;
    
    printf("Digite o valor para aumentar o brilho: ");
    scanf("%d", &valor);

    for (i = 0; i < img->linhas; i++) {
        for (j = 0; j < img->colunas; j++) {
            img->matriz[i][j] = img->matriz[i][j] + valor;

            // Verifica se passou do máximo (ex: 255)
            if (img->matriz[i][j] > img->maxValor) {
                img->matriz[i][j] = img->maxValor;
            }
            // Verifica se ficou negativo
            if (img->matriz[i][j] < 0) {
                img->matriz[i][j] = 0;
            }
        }
    }
    printf("Brilho ajustado!\n");
}

void Rotacionar90(Imagem *img) {
    int i, j;
    int novaLinha = img->colunas;
    int novaColuna = img->linhas;
    
    // Aloca uma matriz auxiliar com as dimensões trocadas
    int **matrizAux = (int**) malloc(novaLinha * sizeof(int*));
    for (i = 0; i < novaLinha; i++) {
        matrizAux[i] = (int*) malloc(novaColuna * sizeof(int));
    }

    // Faz a transposição (linha vira coluna)
    for (i = 0; i < img->linhas; i++) {
        for (j = 0; j < img->colunas; j++) {
            matrizAux[j][i] = img->matriz[i][j];
        }
    }

    // Libera a memória da matriz antiga
    for (i = 0; i < img->linhas; i++) {
        free(img->matriz[i]);
    }
    free(img->matriz);

    // Atualiza a struct com a nova matriz e novos tamanhos
    img->matriz = matrizAux;
    img->linhas = novaLinha;
    img->colunas = novaColuna;

    printf("Imagem rotacionada (transposta)!\n");
}

void LiberarMemoria(Imagem *img) {
    int i;
    if (img != NULL) {
        for (i = 0; i < img->linhas; i++) {
            free(img->matriz[i]);
        }
        free(img->matriz);
        free(img);
    }
}

// --- Main ---

int main() {
    char nomeArquivo[50];
    int opcao;
    Imagem *minhaImagem = NULL;

    printf(" Manipulacao de Imagem\n");
    printf("Digite o nome do arquivo de entrada: ");
    scanf("%s", nomeArquivo);

    // Passo A e B: Ler arquivo e alocar
    minhaImagem = LerArquivo(nomeArquivo);

    if (minhaImagem == NULL) {
        return 1; // Encerra se não conseguiu ler
    }

    do {
        printf("\nMenu de Opcoes\n");
        printf("1 - Inverter cores\n");
        printf("2 - Aumentar brilho\n");
        printf("3 - Rotacionar 90 graus\n");
        printf("4 - Mostrar Matriz na tela\n");
        printf("5 - Salvar em arquivo e Sair\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                InverterCores(minhaImagem);
                break;
            case 2:
                AumentarBrilho(minhaImagem);
                break;
            case 3:
                Rotacionar90(minhaImagem);
                break;
            case 4:
                MostrarMatriz(minhaImagem);
                break;
            case 5:
                SalvarArquivo(minhaImagem);
                LiberarMemoria(minhaImagem);
                printf("Fim.\n");
                return 0;
            case 0:
                LiberarMemoria(minhaImagem);
                printf("Saindo...\n");
                return 0;
            default:
                printf("Opcao invalida\n");
        }
    } while (opcao != 0 && opcao != 5);

    return 0;
}