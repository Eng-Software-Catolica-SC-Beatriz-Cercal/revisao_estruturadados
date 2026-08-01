#include <stdio.h>
#include <stdlib.h>

float mediaAluno(float notas[4][3], int aluno) {
    float soma = 0;
    for (int j = 0; j < 3; j++) {
        soma += notas[aluno][j];
    }
    return soma / 3.0;
}

char situacao(float media) {
    if (media >= 7.0) {
        return 'A';
    }
    if (media >= 5.0) {
        return 'R';
    }
    return 'P';
}

int main(void) {
    float notas[4][3];
    int aprovados = 0;

    for (int i = 0; i < 4; i++) {
        printf("Digite as  notas do aluno %d:\n", i + 1);
        for (int j = 0; j < 3; j++) {
            printf("Nota %d: ", j + 1);
            scanf("%f", &notas[i][j]);
        }
    }

    printf("Resultado final:\n");
    for (int i = 0; i < 4; i++) {
        float media = mediaAluno(notas, i);
        char sit = situacao(media);
        if (sit == 'A') {
            aprovados++;
        }
        printf("Aluno %d: media = %.2f, situacao = %c\n", i + 1, media, sit);
    }

    printf("Quantidade de aprovados: %d\n", aprovados);
    return 0;
}
