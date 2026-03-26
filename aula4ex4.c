#include <stdio.h>

int main() {
    int chave;
    
    printf("Digite a chave do cliente (1: Casal, 2: Família com crianças, 3: outros): ");
    scanf("%d", &chave);
    
    switch(chave) {
        case 1:
            printf("Indicar area do jardim.\n");
            break;
        case 2:
            printf("Indicar area com brinquedos.\n");
            break;
        case 3:
            printf("Indicar area vip.\n");
            break;
        default:
            printf("Valor inválido!");
    }
}
