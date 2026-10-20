#include <stdio.h>

int main(){
    int v[10], encontrou = 0;

    for (int i = 0; i < 10; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &v[i]);
    }

    for (int i = 0; i < 10; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (v[i] == v[j]) {
                int anterior = 0;

                if (!anterior) {
                    printf("Valor repetido: %d\n", v[i]);
                    encontrou = 1;
                }
            }
        }
    }

    if (!encontrou) {
        printf("Nao existem valores repetidos.\n");
    }

    return 0;
}
