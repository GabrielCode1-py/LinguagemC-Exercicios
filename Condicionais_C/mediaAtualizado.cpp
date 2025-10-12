#include <windows.h>
#include <stdio.h>

int main(){
    SetConsoleOutputCP(65001);  //Comando do windows.h, para deixar por caracteres especiais.

   float nota1,nota2, media;

    printf("Digite a 1º nota: ");
    scanf("%f",&nota1);    
    printf("Digite a 2º nota: ");
    scanf("%f",&nota2);
    printf("|TABELA DE NOTAS PARA APROVAÇÂO|\n");
    printf("- de 0 a 4.9: Reprovado\n"
           "- de 5 a 6.9: Recuperação\n"
           "- maior ou igual a 7: Aprovado");

    media = (nota1 + nota2)/2;

    if (media >= 7){
        printf("APROVADO, sua nota é %.2f", media);
    }
    else if (media > 5 || media < 6.9){
        printf("RECUPERAÇÃO, sua nota é %.2f", media);
    }
    else{
        printf("REPROVADO, sua nota é %.2f", media);
    }
}