#include <stdio.h>

int main(){
    float notas[15], soma = 0;

    for (int i = 0; i < 15; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    printf("Media geral: %.2f\n", soma / 15);

    return 0;
}
