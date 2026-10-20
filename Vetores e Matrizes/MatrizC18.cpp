#include <stdio.h>

int main(){
    int m[3][3], soma[3] = {0};

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
        	printf("Digite um numero: ");
            scanf("%d", &m[i][j]);
        }
    }

    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < 3; i++) {
            soma[j] += m[i][j];
        }
    }

    printf("Soma das colunas:\n");

    for (int j = 0; j < 3; j++) {
        printf("%d ", soma[j]);
    }

    printf("\n");
    return 0;
}
