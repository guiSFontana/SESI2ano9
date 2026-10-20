#include <stdio.h>

int main(){
    int v[6], valor, i = 0;

    while (i < 6) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &valor);

        if (valor % 2 == 0) {
            v[i] = valor;
            i++;
        } else {
            printf("Digite um numero par.\n");
        }
    }

    for (int j = 5; j >= 0; j--) {
        printf("%d\n", v[j]);
    }

    return 0;
}
