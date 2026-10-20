#include <stdio.h>

int main(){
    int m[4][4], contador = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
        	printf("Digite um Numero: ");
            scanf("%d", &m[i][j]);

            if (m[i][j] > 10) {
                contador++;
            }
        }
    }

    printf("Quantidade de valores maiores que 10: %d\n", contador);

    return 0;
}
