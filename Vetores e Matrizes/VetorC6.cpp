#include <stdio.h>

int main(){
    int v[10], maior, menor;

    for (int i = 0; i < 10; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &v[i]);
    }

    maior = menor = v[0];

    for (int i = 1; i < 10; i++) {
        if (v[i] > maior) maior = v[i];
        if (v[i] < menor) menor = v[i];
    }

    printf("Maior numero digitado: %d\n", maior);
    printf("Menor numero digitado: %d\n", menor);

    return 0;
}
