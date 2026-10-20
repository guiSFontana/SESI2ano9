#include <stdio.h>

int main(){
    float m[3][6];
    float somaImpares = 0;
    float somaSegundaQuarta = 0;
    float media;
    int quantidade = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 6; j++) {
        	printf("Digite um numero: ");
            scanf("%f", &m[i][j]);
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 6; j += 2) {
            somaImpares += m[i][j];
        }
    }

    printf("Soma das colunas impares: %.2f\n", somaImpares);

    for (int i = 0; i < 3; i++) {
        somaSegundaQuarta += m[i][1] + m[i][3];
        quantidade += 2;
    }

    media = somaSegundaQuarta / quantidade;

    printf("Media das colunas 2 e 4: %.2f\n", media);

    for (int i = 0; i < 3; i++) {
        m[i][5] = m[i][0] + m[i][1];
    }

    printf("Matriz modificada:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 6; j++) {
            printf("%.2f\t", m[i][j]);
        }
        printf("\n");
    }

    return 0;
}

