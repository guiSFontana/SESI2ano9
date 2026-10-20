#include <stdio.h>

int main(){
    int m[3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
        	printf("Digite um numero: ");
            scanf("%d", &m[i][j]);
        }
    }

    printf("Matriz transposta:\n");

    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < 3; i++) {
            printf("%d\t", m[i][j]);
        }
        printf("\n");
    }

    return 0;
}
