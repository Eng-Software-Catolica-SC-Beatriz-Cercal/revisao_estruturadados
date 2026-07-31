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
