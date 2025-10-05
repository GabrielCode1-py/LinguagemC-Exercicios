#include <stdio.h>

int main(){
    float altura;

    printf("PARA PASSAR PELO VIADULTO A ALTURA MAX. E DE 5m.");

    printf("\nDigite a altura do seu veiculo: ");
    scanf("%f",&altura);

    if(altura > 5){
        printf("|AVISO!| \nVoce nao pode passar, a altura excede o maximo permitido!");
    }
    else{
        printf("Altura dentro do padrao, pode passar!");
    }
    return 0;
}