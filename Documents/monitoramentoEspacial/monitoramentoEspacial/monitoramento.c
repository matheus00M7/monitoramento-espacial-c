#include <stdio.h>
#include "monitoramento.h"

void inserirDados(float temperaturas[], int *bateria, int *comunicacao, int *dadosInseridos) {
    printf("\n===== CADASTRO DOS DADOS DA MISSAO =====\n");

    for(int i = 0; i < LEITURAS; i++) {
        printf("Digite a temperatura %d em graus Celsius: ", i + 1);
        scanf("%f", &temperaturas[i]);
    }

    do {
        printf("Digite o nivel de energia da nave (0 a 100): ");
        scanf("%d", bateria);

        if(*bateria < 0 || *bateria > 100) {
            printf("Valor invalido. A energia deve estar entre 0 e 100.\n");
        }

    } while(*bateria < 0 || *bateria > 100);

    do {
        printf("Comunicacao ativa? (1 = Sim / 0 = Nao): ");
        scanf("%d", comunicacao);

        if(*comunicacao != 0 && *comunicacao != 1) {
            printf("Valor invalido. Digite apenas 1 para Sim ou 0 para Nao.\n");
        }

    } while(*comunicacao != 0 && *comunicacao != 1);

    *dadosInseridos = 1;

    printf("\nDados cadastrados com sucesso!\n");
}

void visualizarStatus(float temperaturas[], int bateria, int comunicacao, int dadosInseridos) {
    if(dadosInseridos == 0) {
        printf("\nNenhum dado foi inserido ainda.\n");
        return;
    }

    printf("\n===== STATUS ATUAL DA MISSAO =====\n");

    printf("Temperaturas registradas:\n");
    for(int i = 0; i < LEITURAS; i++) {
        printf("Leitura %d: %.2f C\n", i + 1, temperaturas[i]);
    }

    printf("Nivel de energia: %d%%\n", bateria);

    if(comunicacao == 1) {
        printf("Comunicacao: ATIVA\n");
    } else {
        printf("Comunicacao: PERDIDA\n");
    }
}

float calcularMedia(float temperaturas[]) {
    float soma = 0;

    for(int i = 0; i < LEITURAS; i++) {
        soma += temperaturas[i];
    }

    return soma / LEITURAS;
}

float maiorTemperatura(float temperaturas[]) {
    float maior = temperaturas[0];

    for(int i = 1; i < LEITURAS; i++) {
        if(temperaturas[i] > maior) {
            maior = temperaturas[i];
        }
    }

    return maior;
}

float menorTemperatura(float temperaturas[]) {
    float menor = temperaturas[0];

    for(int i = 1; i < LEITURAS; i++) {
        if(temperaturas[i] < menor) {
            menor = temperaturas[i];
        }
    }

    return menor;
}

void executarAnalise(float temperaturas[], int bateria, int comunicacao, int dadosInseridos) {
    if(dadosInseridos == 0) {
        printf("\nNenhum dado foi inserido ainda.\n");
        return;
    }

    float media = calcularMedia(temperaturas);
    float maior = maiorTemperatura(temperaturas);
    float menor = menorTemperatura(temperaturas);

    printf("\n===== ANALISE DA MISSAO =====\n");

    printf("Media das temperaturas: %.2f C\n", media);
    printf("Maior temperatura: %.2f C\n", maior);
    printf("Menor temperatura: %.2f C\n", menor);

    printf("\nAlertas identificados:\n");

    if(maior > 80) {
        printf("- Alerta de superaquecimento: temperatura acima de 80 C.\n");
    } else {
        printf("- Temperatura dentro do limite seguro.\n");
    }

    if(bateria < 20) {
        printf("- Economia de energia necessaria: bateria abaixo de 20%%.\n");
    } else {
        printf("- Nivel de energia suficiente.\n");
    }

    if(comunicacao == 0) {
        printf("- Falha de comunicacao detectada.\n");
    } else {
        printf("- Comunicacao funcionando normalmente.\n");
    }
}

void gerarRelatorio(float temperaturas[], int bateria, int comunicacao, int dadosInseridos) {
    if(dadosInseridos == 0) {
        printf("\nNenhum dado foi inserido ainda.\n");
        return;
    }

    float media = calcularMedia(temperaturas);
    float maior = maiorTemperatura(temperaturas);
    float menor = menorTemperatura(temperaturas);

    int alertasCriticos = 0;

    if(maior > 80) {
        alertasCriticos++;
    }

    if(bateria < 20) {
        alertasCriticos++;
    }

    if(comunicacao == 0) {
        alertasCriticos++;
    }

    printf("\n===== RELATORIO FINAL DA MISSAO =====\n");

    printf("Media das temperaturas: %.2f C\n", media);
    printf("Maior temperatura registrada: %.2f C\n", maior);
    printf("Menor temperatura registrada: %.2f C\n", menor);
    printf("Nivel de energia: %d%%\n", bateria);

    if(comunicacao == 1) {
        printf("Status da comunicacao: ATIVA\n");
    } else {
        printf("Status da comunicacao: PERDIDA\n");
    }

    printf("\nStatus operacional da missao: ");

    if(alertasCriticos == 0) {
        printf("NORMAL\n");
        printf("A missao esta operando dentro dos parametros esperados.\n");
    } else if(alertasCriticos == 1) {
        printf("ALERTA\n");
        printf("A missao apresenta uma condicao de risco e deve ser monitorada.\n");
    } else {
        printf("CRITICO\n");
        printf("A missao requer intervencao imediata da equipe de controle.\n");
    }
}
