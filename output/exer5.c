#include <stdio.h>

int main() {
    int matriz[5][5];
    int x, encontrado = 0;
    
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    
    printf("Digite o valor X a ser buscado: ");
    scanf("%d", &x);
    
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            if(matriz[i][j] == x) {
                printf("Valor encontrado na posicao [%d][%d]\n", i, j);
                encontrado = 1;
            }
        }
    }
    
    if(!encontrado) {
        printf("Valor nao encontrado.\n");
    }
    
    return 0;
}