#include <stdio.h>
void main(){
    float valor = 0;
    
    printf("Valor total da compra: ");
    scanf("%f", &valor);
    printf("Total gasto: %.2f" ,valor);
    
    if ( valor > 50.0 ) {
    printf("Você ganhou um brinde!");
    }
}