#include <stdio.h>

int main(){
	float r,A,a;
	printf("Digite a altura, em metros, que sera coberta por azulejos: ");
	scanf("%f",&r);
	printf("Digte a altura da area, em metros, que sera coberta por azulejos: ");
	scanf("%f",&a);
	A=(a*r)/2.5;
	printf("A quantidade de caixas necessarias sera: %f",A,"\n");
}