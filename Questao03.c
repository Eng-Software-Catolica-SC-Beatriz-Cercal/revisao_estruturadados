#include <stdio.h>
#include <stdlib.h>

int main (void){

    int opc;
    float valor;

    printf("Digite o valor que deseja converter: ");
    scanf("%f", &valor);

    printf ("[1] Metros -> Centimetros\n");
    printf ("[2] Quilogramas -> Gramas\n");
    printf ("[3] Horas -> Minutos\n");
    printf ("[4] Litros -> Mililitros\n");
    printf("Escolha a opcao:");
    scanf("%i", &opc);

    switch (opc){
        case 1:
            printf ("Metros -> Centimetros: %.2f\n", valor*100);
            break;

        case 2:
            printf ("Quilogramas -> Gramas: %.2f\n", valor*1000);
            break;

        case 3:
            printf ("Horas -> Minutos: %f\n", valor*60);
            break;

        case 4:
            printf ("Litros -> Mililitros: %.2f\n", valor*1000);
            break;

        default:
            printf("Opcao invalida!");

    }
    return 0;
}
