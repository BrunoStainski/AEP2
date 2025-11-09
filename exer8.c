#include <stdio.h>

int main() {
    float vetor[10];
    
    for(int i = 0; i < 10; i++) {
        printf("Endereço da posição %d: %p\n", i, &vetor[i]);
    }
    
    return 0;
}   