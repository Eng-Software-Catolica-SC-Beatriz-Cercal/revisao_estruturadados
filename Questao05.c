#include <stdio.h>
#include <stdlib.h>

int main (void){

    int quantidadePontos;
    float primeiraMedicao, segundaMedicao, terceiraMedicao;
    float media;

    printf("Digite quantos pontos serao monitorados: \n");
    scanf("%i", &quantidadePontos);

    for (int i = 0; i < quantidadePontos; i++){
        printf("Digite a primeira medicao: \n");
        scanf("%f", &primeiraMedicao);
        printf("Digite a segunda medicao: \n");
        scanf("%f", &segundaMedicao);
        printf("Digite a terceira medicao: \n");
        scanf("%f", &terceiraMedicao);

        media = (primeiraMedicao+segundaMedicao+terceiraMedicao)/3;
    printf("Media dos tres pontos medidos: %f\n", media);
    if (media  < 40){
        printf("Solo seco.\n");
    }else{
        printf("Solo umido.\n");
    }
} 
    
    return 0;

}
