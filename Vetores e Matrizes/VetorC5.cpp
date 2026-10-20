#include <stdio.h>

int main() {
    int v[10], pares = 0;

    for (int i = 0; i < 10; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &v[i]);

        if (v[i] % 2 == 0) {
            pares++;
        }
    }

    printf("Quantidade de pares: %d\n", pares);

    return 0;
}
