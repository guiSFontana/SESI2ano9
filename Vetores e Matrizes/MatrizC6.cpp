#include <stdio.h>

int main(){
    int A[4][4], B[4][4], C[4][4];

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
        	printf("Digite um Numero: ");
            scanf("%d", &A[i][j]);
        }
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
        	printf("Digite um Numero: ");
            scanf("%d", &B[i][j]);
        }
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (A[i][j] > B[i][j]) {
                C[i][j] = A[i][j];
            } else {
                C[i][j] = B[i][j];
            }
        }
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}