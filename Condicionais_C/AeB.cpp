#include <windows.h>
#include <stdio.h>

/*1.Dados dois números inteiros A e B
distintos, some 100 ao maior número e imprima.*/

int main(){
    SetConsoleOutputCP(65001);  //Comando do windows.h, para deixar por caracteres especiais.

    int a, b, total;
    printf("Digite o valor de A: ");
    scanf("%d",&a);
    printf("Digite o valor de B: ");
    scanf("%d",&b);

    if(a > b){
        total = a + 100;
    }
    else if (a == b){
        printf("Valores iguais!");
    }
    else{
        total = b + 100;
    }
    printf("O resultado é = %2.d",total);

    return 0;

}
