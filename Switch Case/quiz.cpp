#include <stdio.h>
/*1.Fazer um quiz com 5 perguntas sobre um tema com sua escolha, com 3 alternativas.
Usar if.. else...
•Quando mostrar a resposta incorreta apresentar qual a correta.
•Somar os pontos de quantas corretas.*/
int main() {
    int pontos = 0; // contador de acertos
    char resposta;

    printf("=== QUIZ DE CONHECIMENTOS GERAIS ===\n\n");

    // Pergunta 1
    printf("1) Qual e o planeta mais proximo do Sol?\n");
    printf("A) Venus\n");
    printf("B) Mercurio\n");
    printf("C) Marte\n");
    printf("Sua resposta: ");
    scanf(" %c", &resposta);

    if (resposta == 'B' || resposta == 'b') {
        printf("Correto!\n\n");
        pontos++;
    } else {
        printf("Incorreto! A resposta certa e: B) Mercurio\n\n");
    }

    // Pergunta 2
    printf("2) Quem escreveu 'Dom Casmurro'?\n");
    printf("A) Machado de Assis\n");
    printf("B) Jose de Alencar\n");
    printf("C) Lima Barreto\n");
    printf("Sua resposta: ");
    scanf(" %c", &resposta);

    if (resposta == 'A' || resposta == 'a') {
        printf("Correto!\n\n");
        pontos++;
    } else {
        printf("Incorreto! A resposta certa e: A) Machado de Assis\n\n");
    }

    // Pergunta 3
    printf("3) Qual o maior oceano do planeta?\n");
    printf("A) Atlantico\n");
    printf("B) Pacifico\n");
    printf("C) Indico\n");
    printf("Sua resposta: ");
    scanf(" %c", &resposta);

    if (resposta == 'B' || resposta == 'b') {
        printf("Correto!\n\n");
        pontos++;
    } else {
        printf("Incorreto! A resposta certa e: B) Pacifico\n\n");
    }

    // Pergunta 4
    printf("4) Em que continente fica o Egito?\n");
    printf("A) Asia\n");
    printf("B) Europa\n");
    printf("C) Africa\n");
    printf("Sua resposta: ");
    scanf(" %c", &resposta);

    if (resposta == 'C' || resposta == 'c') {
        printf("Correto!\n\n");
        pontos++;
    } else {
        printf("Incorreto! A resposta certa e: C) Africa\n\n");
    }

    // Pergunta 5
    printf("5) Qual e o resultado de 9 x 7?\n");
    printf("A) 56\n");
    printf("B) 63\n");
    printf("C) 72\n");
    printf("Sua resposta: ");
    scanf(" %c", &resposta);

    if (resposta == 'B' || resposta == 'b') {
        printf("Correto!\n\n");
        pontos++;
    } else {
        printf("Incorreto! A resposta certa e: B) 63\n\n");
    }

    // Resultado final
    printf("=== Resultado final ===\n");
    printf("Voce acertou %d de 5 perguntas.\n", pontos);

    if (pontos == 5)
        printf("Excelente! Parabens!\n");
    else if (pontos >= 3)
        printf("Muito bom!\n");
    else
        printf("Precisa estudar um pouco mais.\n");

    return 0;
}
