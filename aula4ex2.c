#include <stdio.h>
void main(){
    int H, M, A, B, T;

    printf("Horas trabalhas: ");
    scanf("%d", &H);
    
    printf("Minutos: ");
    scanf("%d", &M);
    
    T = H*60+M;
    A = T-480;
    B = 480-T;
    
    if (T > 480) {
        H = A / 60;
        M = A % 60;
    printf("Horas adicionadas ao banco: %d hora e %d minuto\n" ,H,M );
    }
    else {
        H = B / 60;
        M = B % 60;
    printf("Minutos retirados do banco: %d hora e %d minuto\n" ,H,M );
    }
}