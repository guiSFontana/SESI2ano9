#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int A[4][4], B[4][4];

    srand((unsigned int) time(NULL));

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            A[i][j] = rand() % 20 + 1;
            B[i][j] = A[i][j];

            if (j > i) {
                B[i][j] = 0;
            }
        }
    }

    printf("Matriz original:\n");

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }

    printf("Matriz triangular inferior:\n");

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", B[i][j]);
        }
        printf("\n");
    }

    return 0;
}
