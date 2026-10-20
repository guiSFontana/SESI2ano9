#include <stdio.h>

int main(){
    int v[20], unicos[20], n = 0;

    for (int i = 0; i < 20; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &v[i]);
    }

    for (int i = 0; i < 20; i++) {
        int existe = 0;

        for (int j = 0; j < n; j++) {
            if (v[i] == unicos[j]) {
                existe = 1;
            }
        }

        if (!existe) {
            unicos[n] = v[i];
            n++;
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", unicos[i]);
    }

    printf("\n");
    return 0;
}
