#include <stdio.h>

int main() {
    float preco;
    int quantidade;
    float valor_total;

    printf("Digite o preco da mercadoria: R$ ");
    scanf("%f", &preco);

    printf("Digite a quantidade comprada: ");
    scanf("%d", &quantidade);

    valor_total = preco * quantidade;

    printf("Valor total da compra: R$ %.2f\n", valor_total);

}