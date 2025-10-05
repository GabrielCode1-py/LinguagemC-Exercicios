#include <stdio.h>

int main() {
    float n1, re1;

    printf("\n\tEscreva um numero: ");
    scanf("%f", &n1);

    re1 = n1 * n1;
   

    printf("O quadrado do numero 1 é: %.2f\n", re1);
    

    return 0;
}