#include<stdio.h>
int main(){
	float ipi,val1,val2,vt;
	int quant1,quant2;
	printf("digite o valor da peca 1: ");
	scanf("%f",&val1);
	printf("digite a quantidade da peca 1: ");
	scanf("%d",&quant1);
	printf("digite o valor da peca 2: ");
	scanf("%f",&val2);
	printf("digite a quantidade da peca 2: ");
	scanf("%d",&quant2);
	printf("digite o ipi: ");
	scanf("%f",&ipi);
	vt=(val1*quant1 + val2*quant2)*(ipi/100 + 1);
	printf("o valor total e: %f",vt);
}