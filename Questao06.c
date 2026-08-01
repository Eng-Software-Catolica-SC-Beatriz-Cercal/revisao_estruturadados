#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int vetor[10];
    float media, acimaMedia = 0, soma = 0;
    float maior, menor;

    for (int i = 0; i < 10; i++) {
        printf("Insira o tempo real, em minutos, gastos no atendimento do chamado: ");
        scanf("%d", &vetor[i]);
    }

    maior = vetor[0];
    menor = vetor[0];

    for (int i = 0; i < 10; i++) {
        soma += vetor[i];

        if (vetor[i] > maior) {
            maior = vetor[i];
        }
        if (vetor[i] < menor) {
            menor = vetor[i];
        }
    }

    media = soma / 10;

    for (int i = 0; i < 10; i++) {
        if (vetor[i] > media) {
            acimaMedia++;
        }
    }

    printf("Maior tempo: %.2f\n",maior);
    printf("Menor tempo: %.2f\n",menor);
    printf("Tempo medio: %.2f\n", media);
    printf("Quantidade de atendimentos acima da media: %.0f\n", acimaMedia);

    return 0;
}
