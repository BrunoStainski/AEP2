#include <stdio.h>

int dobrar_soma(int *a, int *b) {
    *a = 2 * (*a);
    *b = 2 * (*b);
    return *a + *b;
}

int main() {
    int x, y;
    
    printf("Digite dois números: ");
    scanf("%d %d", &x, &y);
    
    int soma = dobrar_soma(&x, &y);
    printf("Dobro de A: %d, Dobro de B: %d\n", x, y);
    printf("Soma do dobro: %d\n", soma);
    
    return 0;
}