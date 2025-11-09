#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int cartela[5][5];
    int numeros[100] = {0};
    int num, i, j;
    
    srand(time(NULL));
    
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 5; j++) {
            do {
                num = rand() % 100;
            } while(numeros[num] == 1);
            
            numeros[num] = 1;
            cartela[i][j] = num;
        }
    }
    
    printf("CARTELA DE BINGO:\n");
    printf("-----------------\n");
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 5; j++) {
            printf("%2d\t", cartela[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}