#include <stdio.h>

int main(){
    int v[10], impares[10], n = 0;

    for (int i = 0; i < 10; i++) {
        do {
        	printf("Digite o numero %d: ", i);
            scanf("%d", &v[i]);

            if (v[i] < 0 || v[i] > 50) {
                printf("Digite um numero entre 0 e 50.\n");
            }
        } while (v[i] < 0 || v[i] > 50);

        if (v[i] % 2 != 0) {
            impares[n] = v[i];
            n++;
        }
    }

    printf("Vetor original:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", v[i]);
        if ((i + 1) % 2 == 0) printf("\n");
    }

    printf("Vetor de impares:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", impares[i]);
        if ((i + 1) % 2 == 0) printf("\n");
    }

    if (n % 2 != 0) printf("\n");

    return 0;
}
