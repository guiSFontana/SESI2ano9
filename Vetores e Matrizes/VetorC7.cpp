#include <stdio.h>

int main(){
    int v[10], maior, posicao = 0;

    for (int i = 0; i < 10; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &v[i]);
    }

    maior = v[0];

    for (int i = 1; i < 10; i++) {
        if (v[i] > maior) {
            maior = v[i];
            posicao = i;
        }
    }

    printf("Vetor: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", v[i]);
    }

    printf("\nMaior elemento: %d\n", maior);
    printf("Posicao: %d\n", posicao);

    return 0;
}
