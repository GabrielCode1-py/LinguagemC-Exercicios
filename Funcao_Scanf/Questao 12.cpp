#include <stdio.h>

int main (){
	int sal,saln,pp;
	printf("Escreva seu atual salario: ");
	scanf("%d",&sal);
	saln=sal*0.20;
	pp=sal+saln;
	printf("Salario com 20 porcento de aumento e %d",pp);
}