#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int codigo[8];
    int quantidade[8];
    int busca;
    int encontrado = 0;

    for (int i = 0; i < 8; i++) {
        printf("Insira o codigo do produto: ");
        scanf("%i", &codigo[i]);
        printf("Insira a quantidade disponivel do produto: ");
        scanf("%i", &quantidade[i]);
    }

    printf("Digite o codigo do produto que procura: ");
    scanf("%i", &busca);

    for (int i = 0; i < 8; i++) {
        if (codigo[i] == busca) {
            printf("Produto encontrado na posicao %d\n", i);
            printf("Quantidade disponivel: %d\n", quantidade[i]);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("Produto nao cadastrado.\n");
    }

    return 0;
}
