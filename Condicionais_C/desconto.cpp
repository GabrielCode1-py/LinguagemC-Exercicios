#include <windows.h>
#include <stdio.h>

/*Faça um programa que leia a quantidade comprada de um produto e o preço unitário deste produto.
- Se o preço total a ser pago for inferior a R$ 100 (inclusive), então forneça um desconto de 5%.
- Se o preço total a ser pago ficar entre R$ 100 e R$ 1000 (inclusive), então forneça um desconto de 7%.
- Se o preço total a ser pago for superior a R$ 1000, então forneça um desconto de 10% e o cliente será considerado como ‘Cliente Vip’.*/
int main(){
    SetConsoleOutputCP(65001);  //Comando do windows.h, para deixar por caracteres especiais.

    float total, preco,desc;
    int qtd;

    printf("Digite o valor do produto: ");
    scanf("%f",&preco);
    printf("Qual a quantidade você deseja comprar: ");
    scanf("%d",&qtd);

    total = preco*qtd;

    if(total <= 100){
        desc = total*0.05;
        printf("Sua compra deu = R$ %.2f", total);
        printf("\n Você ganhou um desconto de 5 porcento = R$ %2.f",desc);
        printf("\n O valor a ser pago é = %.2f", total-desc);
    }
    else if(total >=  100 || total <= 1000){
        desc = total*0.07;
        printf("Sua compra deu = R$ %.2f", total);
        printf("\n Você ganhou um desconto de 7 porcento = R$ %2.f",desc);
        printf("\n O valor a ser pago é = %.2f", total-desc);
    }
    else{
        (total > 1000);
        desc = total*0.1;
        printf("Sua compra deu = R$ %.2f", total);
        printf("\n Você é cliente VIP, ganhou um desconto de 10 porcento = RS$ %2.f",desc);
        printf("\n O valor a ser pago é = R$ %.2f", total-desc);
        }
    }