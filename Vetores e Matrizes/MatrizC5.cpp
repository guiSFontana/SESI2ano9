#include <stdio.h>

int main(){
    int m[5][5], x, encontrou = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
        	printf("Digite um Numero: ");
            scanf("%d", &m[i][j]);
        }
    }
	printf("Agora digite um Numero x: ");
    scanf("%d", &x);

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (m[i][j] == x) {
                printf("Encontrado na linha %d, coluna %d\n", i, j);
                encontrou = 1;
            }
        }
    }

    if (!encontrou) {
        printf("Nao encontrado.\n");
    }

    return 0;
}
