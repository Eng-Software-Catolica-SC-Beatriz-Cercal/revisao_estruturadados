#include <stdio.h>
#include <stdlib.h>

int main(void) {
    float vendas[4][3];
    float totalVendedor[4];
    float totalMes[3];
    float totalGeral = 0;
    int vendedor = 0;
    int i, j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("Digite o valor vendido pelo vendedor %d no mes %d: \n", i + 1, j + 1);
            scanf("%f", &vendas[i][j]);
        }
    }

    for (i = 0; i < 4; i++) {
        totalVendedor[i] = 0;
        for (j = 0; j < 3; j++) {
            totalVendedor[i] += vendas[i][j];
        }
        totalGeral += totalVendedor[i];

        if (totalVendedor[i] > totalVendedor[vendedor]) {
            vendedor = i;
        }
    }

    for (j = 0; j < 3; j++) {
        totalMes[j] = 0;
        for (i = 0; i < 4; i++) {
            totalMes[j] += vendas[i][j];
        }
    }

    for (i = 0; i < 4; i++) {
        printf("Total vendido pelo vendedor %d: R$ %.2f\n", i + 1, totalVendedor[i]);
    }

    for (j = 0; j < 3; j++) {
        printf("Total vendido no mes %d: R$ %.2f\n", j + 1, totalMes[j]);
    }

    printf("Total geral da rede: R$ %.2f\n", totalGeral);
    printf("Vendedor que mais vendeu: %d\n", vendedor + 1);

    return 0;
}
