#include <stdio.h>

int main (){
	int far,cel;
	printf("Digite um valor na escala farenheit: ");
	scanf("%d",&far);
	cel=(far-32)*5/9;

	printf("A conversao de farenheit para celsius e %d",cel);
}