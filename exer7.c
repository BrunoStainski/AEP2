#include <stdio.h>

void somar(int *a, int b) {
    *a = *a + b;
}

int main() {
    int x, y;
    
    printf("Digite dois números: ");
    scanf("%d %d", &x, &y);
    
    printf("Antes: A=%d, B=%d\n", x, y);
    somar(&x, y);
    printf("Depois: A=%d, B=%d\n", x, y);
    
    return 0;
}