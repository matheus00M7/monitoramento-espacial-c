#ifndef MONITORAMENTO_H
#define MONITORAMENTO_H

#define LEITURAS 5

void inserirDados(float temperaturas[], int *bateria, int *comunicacao, int *dadosInseridos);
void visualizarStatus(float temperaturas[], int bateria, int comunicacao, int dadosInseridos);
float calcularMedia(float temperaturas[]);
float maiorTemperatura(float temperaturas[]);
float menorTemperatura(float temperaturas[]);
void executarAnalise(float temperaturas[], int bateria, int comunicacao, int dadosInseridos);
void gerarRelatorio(float temperaturas[], int bateria, int comunicacao, int dadosInseridos);

#endif
