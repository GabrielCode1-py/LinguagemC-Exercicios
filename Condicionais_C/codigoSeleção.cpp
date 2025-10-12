#include <windows.h>
#include <stdio.h>

/*) Escreva um programa que receba dois números reais e um código de seleção do usuário. 
Se o código digitado for 1, faça o algoritmo adicionar os dois números previamente digitados e mostrar o resultado; 
se o código de seleção for 2, os números deverão ser multiplicados; 
se o código de seleção for 3, o primeiro número deve ser dividido pelo segundo.
*/
int main(){
    SetConsoleOutputCP(65001);  //Comando do windows.h, para deixar por caracteres especiais.

    int n1, n2, cod_user, soma, div, mult;

    printf("Digite o primeiro valor: ");
    scanf("%d",&n1);
    printf("Digite o segundo valor: ");
    scanf("%d",&n2);

    printf("|CÓDIGOS PARA CALCULOS|\n");
    printf("[1] Soma"
         "\n[2] Multiplicação"
         "\n[3] Divisão\nDigite sua opção: ");
    scanf("%d",&cod_user);

    if (cod_user == 1){
        soma = n1 + n2;
        printf("O valor da soma é = %d",soma);
    }
    else if(cod_user == 2){
        mult = n1 * n2;
        printf("O valor da multiplicação é = %d", mult);
    }
    else{
        (cod_user==3);
        div = n1 / n2;
        printf("O valor da divisão é = %d", div);
    }

}