#include <stdio.h>

int main() {
    float largura, altura;
    float area, perimetro;

    printf("Digite a largura do retangulo: ");
    scanf("%f", &largura);

    printf("Digite a altura do retangulo: ");
    scanf("%f", &altura);

    area = largura * altura;
    perimetro = 2 * (largura + altura);

    printf("Area do retangulo: %.2f\n", area);
    printf("Perimetro do retangulo: %.2f\n", perimetro);

}