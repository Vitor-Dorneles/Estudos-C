//Trabalho Fármacia-Vitor Dorneles 29/09
#include <stdio.h>
#include <locale.h>

struct data{
    int dia;
    int mes;
    int ano;
};
struct ultima_venda{
    int quantidade_venda;
    float Total_pago;
    struct data registro;
};
struct Dados_Medicamento{
    char nome[40], laboratorio[50], principio_ativo[30], unidade[15];
    int codigo,estoque;
    float custo;
    struct ultima_venda historico;
    struct data validade;
};

int buscar_medicamento_por_codigo(struct Dados_Medicamento farmacia[], int q, int codigo_procurado) {
    for (int i = 0; i < q; i++) {
        if (farmacia[i].codigo == codigo_procurado) {
            return i;
        }
    }
    return -1;
}

int cadastrar_medicamento(struct Dados_Medicamento farmacia[], int q) { //q= quantidade
    int novo;
    do{
      printf("\nCadastro de Medicamentos");
      printf("\nInforme o código\n");
      scanf("%d", &farmacia[q].codigo);
      printf("Digite o nome do produto \n");
      scanf("%39s", farmacia[q].nome);
      printf("Digite o principio ativo do medicamento\n");
      scanf("%29s", farmacia[q].principio_ativo);
      printf("informe o laboratorio\n");
      scanf("%49s", farmacia[q].laboratorio);
      printf("Informe a quantidade adicionada em estoque\n");
      scanf("%d", &farmacia[q].estoque);
      printf("Informe o seu tipo (caixa,ml,comprimido,...)\n");
      scanf("%14s", farmacia[q].unidade);
      printf("Informe a data de validade do medicamento (dia/mes/ano):\n");
      scanf("%d/%d/%d", &farmacia[q].validade.dia, &farmacia[q].validade.mes,&farmacia[q].validade.ano);
      printf("Informe o preço de custo\nR$:");
      scanf("%f", &farmacia[q].custo);

      farmacia[q].historico.quantidade_venda = 0;
      farmacia[q].historico.Total_pago = 0;
      farmacia[q].historico.registro.dia = 0;
      farmacia[q].historico.registro.mes = 0;
      farmacia[q].historico.registro.ano = 0;

      q++;
      printf("\nDeseja cadastrar novo medicamento? Sim-1 ou 2-Não\n");
      scanf("%d", &novo);

    } while(novo == 1);

    return q;
}

void registrar_venda(struct Dados_Medicamento farmacia[], int q){
    int cod;
    int indice_encontrado;
    int quantidade_vendida;

    if (q == 0){
        printf("\nNenhum medicamento cadastrado, nao foi possivel registrar a venda.\n");
    
    }

    printf("\nRegistro de Venda\n");
    printf("Informe o codigo do produto que deseja:");
    scanf("%d", &cod);

    indice_encontrado = buscar_medicamento_por_codigo(farmacia, q, cod);

    if (indice_encontrado == -1) {
        printf("Medicamento com o codigo %d nao encontrado.\n", cod);
    } else {
        printf("Medicamento encontrado: %s\n", farmacia[indice_encontrado].nome);
        printf("Estoque atual: %d\n", farmacia[indice_encontrado].estoque);
        
        printf("Digite a quantidade a ser vendida: ");
        scanf("%d", &quantidade_vendida);

        if (quantidade_vendida > 0 && quantidade_vendida <= farmacia[indice_encontrado].estoque) {
            
            farmacia[indice_encontrado].estoque -= quantidade_vendida;

            float valor_total = quantidade_vendida * farmacia[indice_encontrado].custo;

            farmacia[indice_encontrado].historico.quantidade_venda = quantidade_vendida;
            farmacia[indice_encontrado].historico.Total_pago = valor_total;
            
            printf("Digite a data da venda:");
            scanf("%d/%d/%d", &farmacia[indice_encontrado].historico.registro.dia,&farmacia[indice_encontrado].historico.registro.mes,&farmacia[indice_encontrado].historico.registro.ano);

            printf("Venda realizada\n");
            printf("Novo estoque: %d\n", farmacia[indice_encontrado].estoque);

        } else {
            printf("Quantidade invalida ou estoque insuficiente.\n");
        }
    }
}

void visualizar_venda(struct Dados_Medicamento farmacia[], int q) {
    int cod;
    int indice_encontrado;

    if (q == 0){
        printf("\nNenhum medicamento cadastrado.\n");
    }

    printf("\nVisualizar Venda\n");
    printf("Informe o codigo do produto que deseja visualizar:");
    scanf("%d", &cod);

    indice_encontrado = buscar_medicamento_por_codigo(farmacia, q, cod);

    if (indice_encontrado == -1) {
        printf("Medicamento com o codigo %d nao encontrado.\n", cod);
    } else {
        int i = indice_encontrado;
        printf("\n Detalhes do Medicamento e Ultima Venda\n");
        printf("Codigo: %d\n", farmacia[i].codigo);
        printf("Nome: %s\n", farmacia[i].nome);
        printf("Principio Ativo: %s\n", farmacia[i].principio_ativo);
        printf("Laboratorio: %s\n", farmacia[i].laboratorio);
        printf("Estoque: %d %s\n", farmacia[i].estoque, farmacia[i].unidade);
        printf("Validade: %d/%d/%d\n", farmacia[i].validade.dia, farmacia[i].validade.mes, farmacia[i].validade.ano);
        printf("Preco de Custo: R$ %.2f\n", farmacia[i].custo);


        printf("\n Ultima Venda Registrada\n");
        printf("Data da Venda: %d/%d/%d\n", farmacia[i].historico.registro.dia, farmacia[i].historico.registro.mes, farmacia[i].historico.registro.ano);
        printf("Quantidade Vendida: %d\n", farmacia[i].historico.quantidade_venda);
        printf("Valor Total Pago: R$ %.2f\n", farmacia[i].historico.Total_pago);
    }
}

void listar_medicamentos(struct Dados_Medicamento farmacia[], int q) {
    int i;
    printf("\nLista de Medicamentos\n");
    if (q == 0) {
        printf("Nenhum medicamento cadastrado\n");
    }
    for (i = 0; i < q; i++)
    {
        printf("\n Medicamento %d \n", i+1);
        printf("Codigo: %d\n", farmacia[i].codigo);
        printf("Nome: %s\n",farmacia[i].nome );
        printf("Principio Ativo: %s\n", farmacia[i].principio_ativo);
        printf("Laboratorio: %s\n", farmacia[i].laboratorio);
        printf("Estoque: %d %s\n", farmacia[i].estoque, farmacia[i].unidade);
        printf("Validade: %d/%d/%d\n", farmacia[i].validade.dia, farmacia[i].validade.mes, farmacia[i].validade.ano);
        printf("Preco de Custo: R$ %.2f\n", farmacia[i].custo);
        printf("Data da Ultima Venda: %d/%d/%d\n", farmacia[i].historico.registro.dia, farmacia[i].historico.registro.mes, farmacia[i].historico.registro.ano);
    }
}

void informacoes_vendas(struct Dados_Medicamento farmacia[], int q) {
    int mes_busca, ano_busca;
    float total_mes = 0.0;
    int vendas_no_mes = 0;

    if (q == 0) {
        printf("\nNenhum medicamento cadastrado.\n");
        return;
    }

    printf("\nInformacoes de Vendas\n");
    printf("Digite o mes (1-12) que deseja consultar: ");
    scanf("%d", &mes_busca);
    printf("Digite o ano que deseja consultar: ");
    scanf("%d", &ano_busca);

    for (int i = 0; i < q; i++) {
        if (farmacia[i].historico.registro.mes == mes_busca && farmacia[i].historico.registro.ano == ano_busca) {
            total_mes += farmacia[i].historico.Total_pago;
            vendas_no_mes++;
        }
    }

    if (vendas_no_mes > 0) {
        printf("\nValor total recebido em %d/%d: R$ %.2f\n", mes_busca, ano_busca, total_mes);
    } else {
        printf("\nNenhuma venda registrada para %d/%d.\n", mes_busca, ano_busca);
    }
}

int main(){
    setlocale(LC_ALL, "");
    struct Dados_Medicamento dados[100];
    char opcao;
    int registrados=0;

    do
    {
        printf("\n\n Menu de Opcoes\n");
        printf("A) Cadastrar Medicamento\n");
        printf("B) Registrar Venda\n");
        printf("C) Visualizar Venda\n");
        printf("D) Listar Medicamentos\n");
        printf("E) Informacoes Vendas\n");
        printf("F) Finalizar\n");
        printf("Selecione a opcao\n");
        scanf(" %c", &opcao);

        switch (opcao){
        case 'A':
        case 'a':
            registrados=cadastrar_medicamento(dados,registrados);
            break;
        case 'B':
        case 'b':
            registrar_venda(dados, registrados);
            break;
        case 'C':
        case 'c':
            visualizar_venda(dados, registrados);
            break;
        case 'D':
        case 'd':
            listar_medicamentos(dados, registrados);
            break;
        case 'E':
        case 'e':
            informacoes_vendas(dados, registrados);
            break;
        case 'F':
        case 'f':
            break;
        default:
            printf("\nOpcao invalida\n");
            break;
        }
    } while (opcao!='F' && opcao!='f');
    
    printf("\nPrograma Encerrado.\n");

    return 0;
}