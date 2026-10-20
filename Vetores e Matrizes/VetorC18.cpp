#include <stdio.h>

int main(){
    int v[10], x;

    for (int i = 0; i < 10; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &v[i]);
    }

    printf("Digite o numero x: ");
    scanf("%d", &x);

    if (x == 0) {
        printf("X deve ser diferente de zero.\n");
        return 0;
    }

    printf("Multiplos de %d:\n", x);

    for (int i = 0; i < 10; i++) {
        if (v[i] % x == 0) {
            printf("%d ", v[i]);
        }
    }

    printf("\n");
    return 0;
}
