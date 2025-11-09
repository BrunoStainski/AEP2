#include <stdio.h>

int main() {
    int vetor[5];
    
    printf("Digite 5 números: ");
    for(int i = 0; i < 5; i++) {
        scanf("%d", &vetor[i]);
    }
    
    printf("Endereços das posições pares:\n");
    for(int i = 0; i < 5; i++) {
        if(vetor[i] % 2 == 0) {
            printf("Valor %d - Endereço: %p\n", vetor[i], &vetor[i]);
        }
    }
    
    return 0;
}