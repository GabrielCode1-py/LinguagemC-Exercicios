#include <stdio.h>
int main(){
	float pc,salmin,saltot,luc,pv,sal,com;
	int numemp,numvend;
	printf("digite o numero de empregados: ");
	scanf("%d",&numemp);
	printf("digite o valor do salario minimo: ");
	scanf("%f",&salmin);
	printf("digite o preco de custo das bicicletas: ");
	scanf("%f",&pc);
	printf("digite o numero de bicicletas vendidas: ");
	scanf("%d",&numvend);
	pv=pc*1.5;
	com=((pc*0.15)*numvend)/numemp;
	sal=2*salmin;
	saltot=sal+com;
	luc=pv*numvend;
	printf("o salario total de cada empregado e: %f",saltot);
	printf("\no lucro liquido e: %f",luc);
}