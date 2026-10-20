#include <stdio.h>

int main(){
    int m[3][3], soma = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
        	printf("Digite um Numero: ");
            scanf("%d", &m[i][j]);

            if (i > j) {
                soma += m[i][j];
            }
        }
    }

    printf("Soma abaixo da diagonal principal: %d\n", soma);

    return 0;
}
