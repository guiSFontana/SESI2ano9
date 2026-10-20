#include <stdio.h>

int main(){
    float v[10], somaPositivos = 0;
    int negativos = 0;

    for (int i = 0; i < 10; i++) {
    	printf("Digite o numero real %d: ", i);
        scanf("%f", &v[i]);

        if (v[i] < 0) {
            negativos++;
        } else if (v[i] > 0) {
            somaPositivos += v[i];
        }
    }

    printf("Quantidade de negativos: %d\n", negativos);
    printf("Soma dos positivos: %.2f\n", somaPositivos);

    return 0;
}
