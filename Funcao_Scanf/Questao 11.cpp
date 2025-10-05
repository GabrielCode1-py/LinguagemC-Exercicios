#include <stdio.h>

int main (){
	int cod,hr,vhr,sal;
	printf("Escreva seu codigo: ");
	scanf("%d",&cod);
	printf("Escreva quantas horas trabalhou: ");
	scanf("%d",&hr);
	printf("Escreva quanto voce recebe por hora: ");
	scanf("%d",&vhr);
	sal=hr*vhr;
	printf("Codigo do trabalhador %d",cod);
	printf("\nSeu salario e %d",sal);
}