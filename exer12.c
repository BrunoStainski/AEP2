#include <stdio.h>

int ordenar_tres(int *a, int *b, int *c) {
    if(*a == *b && *b == *c) {
        return 1;
    }
    
    int temp;
    if(*a > *b) { temp = *a; *a = *b; *b = temp; }
    if(*a > *c) { temp = *a; *a = *c; *c = temp; }
    if(*b > *c) { temp = *b; *b = *c; *c = temp; }
    
    return 0;
}

int main() {
    int x, y, z;
    
    printf("Digite três números: ");
    scanf("%d %d %d", &x, &y, &z);
    
    int iguais = ordenar_tres(&x, &y, &z);
    
    printf("Valores ordenados: %d, %d, %d\n", x, y, z);
    printf("Retorno: %d\n", iguais);
    
    return 0;
}