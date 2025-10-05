#include <stdio.h>

int main(){
    int idade;

    printf("Digite a sua idade: ");
    scanf("%d",&idade);

    if(idade >= 18){
        printf("Acesso liberado!");
    }
    else{
        printf("Acesso negado!");
    }
}
