#include <stdio.h>
/*Desenvolva um programa que receba dois números e
execute as operações a seguir, de acordo com a escolha do usuário.

1) Média aritmética entre dois números
2) Diferença do maior pelo menor número
3) Produto entre os números digitados
4) Divisão do primeiro pelo segundo

Se a opção for inválida, o programa deve mostrar
uma mensagem de erro e encerrar a sua execução. Lembre-se de que, na opção
número 4, o segundo número deve ser diferente de zero.*/
int main() {
    float n1, n2, resultado;
    int opcao;

    // Entrada dos números
    printf("Digite o primeiro numero: ");
    scanf("%f", &n1);

    printf("Digite o segundo numero: ");
    scanf("%f", &n2);

    // Menu de opções
    printf("\nEscolha uma opcao:\n");
    printf("1 - Media aritmetica\n");
    printf("2 - Diferenca do maior pelo menor\n");
    printf("3 - Produto entre os numeros\n");
    printf("4 - Divisao do primeiro pelo segundo\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    // Decisão de acordo com a opção
    switch (opcao) {
        case 1:
            resultado = (n1 + n2) / 2;
            printf("Media aritmetica: %.2f\n", resultado);
            break;

        case 2:
            if (n1 > n2)
                resultado = n1 - n2;
            else
                resultado = n2 - n1;
            printf("Diferenca: %.2f\n", resultado);
            break;

        case 3:
            resultado = n1 * n2;
            printf("Produto: %.2f\n", resultado);
            break;

        case 4:
            if (n2 == 0)
                printf("Erro: divisao por zero nao permitida!\n");
            else {
                resultado = n1 / n2;
                printf("Divisao: %.2f\n", resultado);
            }
            break;

        default:
            printf("Opcao invalida!\n");
    }

    return 0;
}
