#include <stdio.h>

int main() {
    float nota;

    printf("Digite a nota do aluno (0 a 100): ");
    scanf("%f", &nota);

    if (nota >= 90) {
        printf("Conceito: A (Excelente!)\n");
    }
    else if (nota >= 80) {
        printf("Conceito: B (Muito Bom)\n");
    }
    else if (nota >= 70) {
        printf("Conceito: C (Bom)\n");
    }
    else if (nota >= 60) {
        printf("Conceito: D (Regular)\n");
    }
    else {
        printf("Conceito: F (Reprovado)\n");
    }

    return 0;
}
