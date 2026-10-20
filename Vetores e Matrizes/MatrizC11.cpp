#include <stdio.h>

int main(){
    int m[3][3], soma = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
        	printf("Digite um numero: ");
            scanf("%d", &m[i][j]);

            if (i + j == 2) {
                soma += m[i][j];
            }
        }
    }

    printf("Soma da diagonal secundaria: %d\n", soma);

    return 0;
}
