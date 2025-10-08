#include <windows.h>
#include <stdio.h>

int main(){
    SetConsoleOutputCP(65001);  //Comando do windows.h, para deixar por caracteres especiais.

   float nota1,nota2,nota3, media;

    printf("Digite a 1º nota: ");
    scanf("%f",&nota1);    
    printf("Digite a 2º nota: ");
    scanf("%f",&nota2);
    printf("Digite a 3º nota: ");
    scanf("%f",&nota3);

    media = (nota1 + nota2 + nota3)/3;

    if (media >= 7){
        printf("APROVADO, sua nota é %.2f", media);
    }
    else{
        printf("REPROVADO, sua nota é %.2f", media);
    }
}