#include <stdio.h>

int main() {
    float cot, dol, r;

    
    printf("Digite a cotacao do dolar de hoje (R$): ");
    scanf("%f", &cot);
    printf("Digite a quantidade de dolares que deseja converter: ");
    scanf("%f", &dol);
    r = cot * dol;
    printf("O valor em reais e: R$ %.2f\n", r);
    return 0;
}