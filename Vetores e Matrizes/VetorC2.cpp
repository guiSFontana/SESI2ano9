#include <stdio.h>

int main(){
	
    int v[6];

    for (int i = 0; i < 6; i++) {
    	printf("Digite o numero %d: ", i);
        scanf("%d", &v[i]);
    }

    for (int i = 0; i < 6; i++) {
        printf("Numero %d: %d\n", i, v[i]);
    }

    return 0;
}
