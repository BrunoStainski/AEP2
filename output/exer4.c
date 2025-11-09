#include <stdio.h>

int main() {
    int matriz[4][4];
    int maior, linha_maior, coluna_maior;
    
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    
    maior = matriz[0][0];
    linha_maior = 0;
    coluna_maior = 0;
    
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            if(matriz[i][j] > maior) {
                maior = matriz[i][j];
                linha_maior = i;
                coluna_maior = j;
            }
        }
    }
    
    printf("Matriz:\n");
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 4; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }
    
    printf("Maior valor: %d\n", maior);
    printf("Localizacao: [%d][%d]\n", linha_maior, coluna_maior);
    
    return 0;
}