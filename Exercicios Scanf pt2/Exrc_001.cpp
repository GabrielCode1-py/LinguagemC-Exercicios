/*1. Calcule o volume de uma caixa retangular 
(comprimento × largura × altura).
 Leia as três dimensões.*/

 #include <stdio.h>
 #include <windows.h>

 int main(){
    SetConsoleOutputCP(65001); //função para usar caracteres especiais em c, como acentos e escrita formal.

    float vol, larg, alt,comp;  //variaveis.

    printf("|DESCUBRA O VOLUME DE UMA CAIXA RETANGULAR!|\n");
    printf("DIgite o comprimento da caixa: ");
    scanf("%f",&comp);
    printf("\nDigite a largura da caixa: ");
    scanf("%f",&larg);
    printf("\nDigite a altura da caixa: ");
    scanf("%f",&alt);

    //soma do volume.
    vol = comp*larg*alt;

    printf("O volume total da caixa é: %.2f",vol);

    return 0;



 }