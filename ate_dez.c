#include <stdio.h>

int main() {
    int contador = 0;
    
    printf("Digite um numero: ");
    scanf("%d" ,&contador);
    
    while( contador <= 10 ) {
        printf("%d\n", contador);
        contador = contador + 1;
    }
}