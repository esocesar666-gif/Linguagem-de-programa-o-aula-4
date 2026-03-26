#include <stdio.h>

void main(){
    int H, M, A, B, T;

    printf("Horas trabalhadas: ");
    scanf("%d", &H);
    
    printf("Minutos: ");
    scanf("%d", &M);
    
    T = H*60 + M;
    A = T - 480;
    B = 480 - T;

    H = (T > 480) ? A / 60 : B / 60;
    M = (T > 480) ? A % 60 : B % 60;

    (T > 480) 
    ? printf("Horas adicionadas ao banco: %d hora e %d minuto\n", H, M)
    : printf("Minutos retirados do banco: %d hora e %d minuto\n", H, M);
}