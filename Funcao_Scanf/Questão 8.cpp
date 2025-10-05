#include <stdio.h>

int main(){
	int r,A,a,d=2045,D;
	printf("Digite seu ano de nascimento ");
	scanf("%d",&r);
	printf("Digte o ano atual: ");
	scanf("%d",&a);
	A=a-r;
	D=d-r;
	printf("A sua idade e: %d",A,"\n");
	printf("\n");
	printf("Em 2045 tu teras %d anos",D,"\n");
}