#include <stdio.h>
#include <stdlib.h>

int main(void) {
    float venda;
    float totalVendas = 0;
    int quantidadeVendas = 0;

    while (1) {
        printf("Digite o valor da venda [use 0 para encerrar]: ");
        scanf("%f", &venda);
        if (venda == 0.0f)
            break;
        totalVendas += venda;
        quantidadeVendas++;
    }

    if (quantidadeVendas == 0) {
        printf("Nao houve movimentacao.\n");
    } else {
        printf("Quantidade de vendas registradas: %d\n", quantidadeVendas);
        printf("Valor total vendido: %.2f\n", totalVendas);
        printf("Valor medio por venda: %.2f\n", totalVendas / quantidadeVendas);
    }

    return 0;
}

