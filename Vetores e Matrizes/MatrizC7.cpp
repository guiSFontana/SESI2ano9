#include <stdio.h>

int main(){
    long long A[10][10];

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (i < j) {
                A[i][j] = 2 * i + 7 * j - 2;
            } else if (i == j) {
                A[i][j] = 3 * i * i - 1;
            } else {
                A[i][j] = 4LL * i * i * i - 5LL * j * j + 1;
            }
        }
    }

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%lld\t", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}
