#include <stdio.h>
int main(){
	float custo,soma_custo;
	printf("digite o costo de fabrica: ");
	scanf("%f",&soma_custo);
	custo=soma_custo+(soma_custo*0.28)+(soma_custo*0.45);
	printf("o custo final e: %f",custo);
}