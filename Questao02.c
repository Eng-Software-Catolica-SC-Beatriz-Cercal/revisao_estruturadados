//Uma distribuidora de energia aplica faixas de tarifa conforme o consumo mensal registrado no medidor.
// Até 100 kWh o valor da tarifa é de R$ 0,60 por kWh. Acima de 100 kWh e até 250 kWh a tarifa é de R$ 0,85 por kWh.
// Acima de 250 kWh a tarifa é de R$ 1,10 por kWh.
//O programa deverá ler o consumo registrado no mês e apresentar a faixa em que o cliente se enquadra e
//  o valor total da conta. Desenvolva um programa em C ANSI para resolver esse problema.

#include <stdio.h>
#include <stdlib.h>

int main (void){

    float consumo, valorTotal = 0;

    printf("Digite seu consumo de energia no mes: \n");
    scanf("%f", &consumo);

    if (consumo > 100 && consumo <= 250){
        valorTotal = consumo*0.85;
        printf("Voce consumiu mais de  100kWh e menos de 250kWh\n");
        printf("Valor a ser pago: %2.f\n", valorTotal);

    } else if (consumo > 250){
        valorTotal = consumo*1.10;
        printf("Voce consumiu mais de  250kWh.\n");
        printf("Valor a ser pago: %2.f\n", valorTotal);

    } else {
        valorTotal = consumo*0.60;
        printf("Voce consumiu ate 100kWh.\n");
        printf("Valor a ser pago: %2.f\n", valorTotal);
    }

    
    return 0;

}
