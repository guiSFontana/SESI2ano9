#include <stdio.h>

int main(){
    float v[10], quadrado[10];

    for (int i = 0; i < 10; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%f", &v[i]);
        quadrado[i] = v[i] * v[i];
    }

    printf("\nVetor original:\n");
    for (int i = 0; i < 10; i++) {
        printf("%.2f ", v[i]);
    }

    printf("\n\nVetor dos quadrados:\n");
    for (int i = 0; i < 10; i++) {
        printf("%.2f ", quadrado[i]);
    }

    printf("\n");
    return 0;
}
