#include <stdio.h>

int main(){
    int n1;

    printf("Digite um numero: ");
    scanf("%d",&n1);

    if(n1 > 10){
        printf("E maior que 10");
    }
    else{
        printf("E menor que 10!");
    }

}