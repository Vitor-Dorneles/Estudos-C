// Produto 03 Manipulação de Arquivos PGM
// Vitor Dorneles e Yasmin Flores
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int largura;
    int altura;
    int maxValor;
    int **pixels;
} PGM;

int **alocarMatriz(int altura, int largura) {
    int i;
    int **mat = (int **) malloc(altura * sizeof(int *));
    if(mat == NULL) {
        printf("Erro de alocacao de memoria.\n");
        exit(1);
    }

    for(i = 0; i < altura; i++) {
        mat[i] = (int *) malloc(largura * sizeof(int));
        if(mat[i] == NULL) {
            printf("Erro de alocacao de memoria.\n");
            exit(1);
        }
    }
    return mat;
}

PGM lerPGM(char *nomeArquivo) {
    PGM img;
    FILE *fp;
    int i, j;
    char tipo[3];

    fp = fopen(nomeArquivo, "r");
    if(fp == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        exit(1);
    }

    fscanf(fp, "%s", tipo);
    if(strcmp(tipo, "P2") != 0) {
        printf("Formato invalido. Apenas P2.\n");
        exit(1);
    }

    fscanf(fp, "%d %d", &img.largura, &img.altura);
    fscanf(fp, "%d", &img.maxValor);

    img.pixels = alocarMatriz(img.altura, img.largura);

    for(i = 0; i < img.altura; i++) {
        for(j = 0; j < img.largura; j++) {
            fscanf(fp, "%d", &img.pixels[i][j]);
        }
    }

    fclose(fp);
    return img;
}

void salvarPGM(char *nomeArquivo, PGM img) {
    FILE *fp;
    int i, j;

    fp = fopen(nomeArquivo, "w");
    if(fp == NULL) {
        printf("Erro ao criar arquivo.\n");
        return;
    }

    fprintf(fp, "P2\n");
    fprintf(fp, "%d %d\n", img.largura, img.altura);
    fprintf(fp, "%d\n", img.maxValor);

    for(i = 0; i < img.altura; i++) {
        for(j = 0; j < img.largura; j++) {
            fprintf(fp, "%d ", img.pixels[i][j]);
        }
        fprintf(fp, "\n");
    }

    fclose(fp);
}

void inverterCores(PGM *img) {
    int i, j;
    for(i = 0; i < img->altura; i++) {
        for(j = 0; j < img->largura; j++) {
            img->pixels[i][j] = img->maxValor - img->pixels[i][j];
        }
    }
}

void aumentarBrilho(PGM *img, int valor) {
    int i, j;
    for(i = 0; i < img->altura; i++) {
        for(j = 0; j < img->largura; j++) {
            img->pixels[i][j] += valor;
            if(img->pixels[i][j] > img->maxValor)
                img->pixels[i][j] = img->maxValor;
        }
    }
}

PGM rotacionar90(PGM img) {
    int i, j;
    PGM nova;

    nova.altura = img.largura;
    nova.largura = img.altura;
    nova.maxValor = img.maxValor;

    nova.pixels = alocarMatriz(nova.altura, nova.largura);

    for(i = 0; i < img.altura; i++) {
        for(j = 0; j < img.largura; j++) {
            nova.pixels[j][i] = img.pixels[i][j];
        }
    }

    return nova;
}

void liberarMatriz(PGM img) {
    int i;
    for(i = 0; i < img.altura; i++) {
        free(img.pixels[i]);
    }
    free(img.pixels);
}

int main() {
    PGM img, aux;
    int opcao, brilho;
    char entrada[100], saida[100];

    printf("Digite o nome do arquivo PGM: ");
    scanf("%s", entrada);

    img = lerPGM(entrada);

    do {
        printf("\n1 - Inverter cores\n");
        printf("2 - Aumentar brilho\n");
        printf("3 - Rotacionar 90 graus\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                inverterCores(&img);
                break;

            case 2:
                printf("Valor do brilho: ");
                scanf("%d", &brilho);
                aumentarBrilho(&img, brilho);
                break;

            case 3:
                aux = rotacionar90(img);
                liberarMatriz(img);
                img = aux;
                break;

            case 0:
                break;

            default:
                printf("Opcao invalida.\n");
        }

        if(opcao != 0) {
            int escolha;
            printf("\n1 - Salvar arquivo\n");
            printf("2 - Mostrar matriz\n");
            printf("Escolha: ");
            scanf("%d", &escolha);

            if(escolha == 1) {
                printf("Nome do arquivo de saida: ");
                scanf("%s", saida);
                salvarPGM(saida, img);
            } else if(escolha == 2) {
                int i, j;
                for(i = 0; i < img.altura; i++) {
                    for(j = 0; j < img.largura; j++) {
                        printf("%4d ", img.pixels[i][j]);
                    }
                    printf("\n");
                }
            }
        }

    } while(opcao != 0);

    liberarMatriz(img);
    return 0;
}
