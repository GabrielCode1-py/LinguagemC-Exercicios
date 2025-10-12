#include <windows.h>
#include <stdio.h>

int main(){
    SetConsoleOutputCP(65001);  //Comando do windows.h, para deixar por caracteres especiais.

    int n1;

    printf("Digite um número: ");
    scanf("%d",&n1);

    if(n1 > 0){
        printf("O valor é maior que 0!");
    }
    else if(n1 == 0){
        printf("O valor  é igual a 0!");
    }
    else{
        printf("o número é menor que 0!");
    }
}