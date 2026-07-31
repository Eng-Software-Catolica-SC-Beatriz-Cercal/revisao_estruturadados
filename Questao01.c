#include <stdio.h>
#include <stdlib.h>

int main (void){

    float litros, valor, percentual;
    float valorBruto = 0, valorDescontado = 0, valorLiquido = 0;

    printf("Digite a quantidade de litros entregues: \n");
    scanf("%f", &litros);
    printf("Digite o valor pago por litro: \n");
    scanf("%f", &valor);
    printf("Digite o percentual descontado a titulo de transporte: [%] \n");
    scanf("%f", &percentual);

    valorBruto = litros*valor;
    valorDescontado = valorBruto* (percentual/100.0);
    valorLiquido = valorBruto - valorDescontado;

    printf("Valor bruto: %2.f\n", valorBruto);
    printf("Valor descontado: %2.f\n", valorDescontado);
    printf("Valor liquido: %2.f\n", valorLiquido);

    return 0;

}
