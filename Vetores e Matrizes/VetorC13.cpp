#include <stdio.h>

int main(){
    int v[5], maior, menor;

    for (int i = 0; i < 5; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &v[i]);
    }

    maior = menor = v[0];

    for (int i = 1; i < 5; i++) {
        if (v[i] > maior) maior = v[i];
        if (v[i] < menor) menor = v[i];
    }

    printf("Maior valor: %d\nPosicao: ", maior);
    for (int i = 0; i < 5; i++) {
        if (v[i] == maior) printf("%d ", i);
    }

    printf("\nMenor valor: %d\nPosicao: ", menor);
    for (int i = 0; i < 5; i++) {
        if (v[i] == menor) printf("%d ", i);
    }

    printf("\n");
    return 0;
}
