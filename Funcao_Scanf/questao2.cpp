#include <stdio.h>
int main() {
float n1, nn, mn;
printf("\n\tEscreva um numero: ");
scanf("%f", &n1);
nn = n1 - 1;
mn = n1 +1;
printf("O seu antecessor e: %.2f\n", nn);
printf("O seu sucessor e: %.2f\n", mn);
}