#include <stdio.h>
#include "monitoramento.h"

int main(void) {
    float temperaturas[LEITURAS];
    int bateria = 0;
    int comunicacao = 0;
    int dadosInseridos = 0;
    int opcao;

    do {
        printf("\n===== SISTEMA DE MONITORAMENTO ESPACIAL =====\n");
        printf("1 - Inserir dados da missao\n");
        printf("2 - Visualizar status atual\n");
        printf("3 - Executar analise da missao\n");
        printf("4 - Gerar relatorio final\n");
        printf("0 - Encerrar sistema\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                inserirDados(temperaturas, &bateria, &comunicacao, &dadosInseridos);
                break;

            case 2:
                visualizarStatus(temperaturas, bateria, comunicacao, dadosInseridos);
                break;

            case 3:
                executarAnalise(temperaturas, bateria, comunicacao, dadosInseridos);
                break;

            case 4:
                gerarRelatorio(temperaturas, bateria, comunicacao, dadosInseridos);
                break;

            case 0:
                printf("\nSistema encerrado.\n");
                break;

            default:
                printf("\nOpcao invalida. Tente novamente.\n");
        }

    } while(opcao != 0);

    return 0;
}
