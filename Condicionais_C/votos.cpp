#include <windows.h>
#include <stdio.h>

int main(){
    SetConsoleOutputCP(65001);  //Comando do windows.h, para deixar por caracteres especiais.

    int idade, anoNas;

    printf("Em que ano você nasceu: ");
    scanf("%d",&anoNas);

    idade = 2025 - anoNas;

    if(idade >18){
        printf("O voto é obrigátorio!");
    }
    else if(idade >16 || idade <17){
        printf("Você pode votar, mas não é obrigátorio!");
    }
    else{
        printf("Você não pode votar!");
    }
    return 0;
}