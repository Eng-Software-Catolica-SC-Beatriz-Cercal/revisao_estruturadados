#include <stdio.h>
#include <stdlib.h>

void exibirCabecalho(void) {
    printf("Relatorio: \n");
}

float calculoImc(float peso, float altura) {
    return peso / (altura * altura);
}

float indiceMedio(float imcs[], int n) {
    float soma = 0;
    for (int i = 0; i < n; i++) {
        soma += imcs[i];
    }
    return soma / n;
}

int main(void) {
    float peso[6];
    float altura[6];
    float imc[6];
    int i;

    for (i = 0; i < 6; i++) {
        printf("Digite o peso do aluno %d (kg): ", i + 1);
        scanf("%f", &peso[i]);
        printf("Digite a altura do aluno %d (m): ", i + 1);
        scanf("%f", &altura[i]);
    }

    exibirCabecalho();

    for (i = 0; i < 6; i++) {
        imc[i] = calculoImc(peso[i], altura[i]);
    }

    float media = indiceMedio(imc, 6);

    for (i = 0; i < 6; i++) {
        printf("Aluno %d: IMC = %.2f\n", i + 1, imc[i]);
    }

    printf("IMC medio: %.2f\n", media);

    return 0;
}
