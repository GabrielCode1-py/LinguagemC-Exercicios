#include <windows.h>
#include <stdio.h>

/*2.Álcool ou gasolina?  Faça um programa para descobrir se o álcool é
vantajoso ou não em relação à gasolina. O cálculo é dividir o preço do litro do
álcool pelo da gasolina. Se o resultado for inferior a 0,7, use álcool. Se for
maior que 0,7, então a gasolina é melhor.*/
int main(){
    SetConsoleOutputCP(65001);  //Comando do windows.h, para deixar por caracteres especiais.

    float gasolina,alcool, preco;

    printf("Qual o valor da gasolina: ");
    scanf("%f",&gasolina);
    printf("Qual o valor do Álcool: ");
    scanf("%f",&alcool);

    preco = alcool / gasolina;

    if(preco<0.7){
        printf("Use gasolina, é mais vantajoso!");
    }
    else{
        printf("Use Álcool, é mais vantajoso!");
    }

}
