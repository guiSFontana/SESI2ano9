#include <stdio.h>

int main(){
    int m[4][4], maior, linha = 0, coluna = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
        	printf("Digite um Numero: ");
            scanf("%d", &m[i][j]);
        }
    }

    maior = m[0][0];

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", m[i][j]);

            if (m[i][j] > maior) {
                maior = m[i][j];
                linha = i;
                coluna = j;
            }
        }
        printf("\n");
    }

    printf("Maior valor: %d\n", maior);
    printf("Linha: %d\n", linha);
    printf("Coluna: %d\n", coluna);

    return 0;
}
