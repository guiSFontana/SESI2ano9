#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int cartela[5][5];
    int usados[100] = {0};

    srand((unsigned int) time(NULL));

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            int n;

            do {
                n = rand() % 100;
            } while (usados[n]);

            usados[n] = 1;
            cartela[i][j] = n;
        }
    }

    printf("Cartela de bingo:\n");

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%2d\t", cartela[i][j]);
        }
        printf("\n");
    }

    return 0;
}
