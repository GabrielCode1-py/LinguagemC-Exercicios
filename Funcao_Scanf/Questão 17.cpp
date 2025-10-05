#include <stdio.h>

int main(){
	int r,A,a,b;
	printf("Digite quantos anos tu tem: ");
	scanf("%d",&r);
	printf("Digte quantos anos tu tem: ");
	scanf("%d",&a);
	printf("Digite quantos dias tu tem: ");
	scanf("%d",&b);
	A=(r*365)+(a*30)+b;
	printf("A tua idade em dias e: %d",A,"\n");
}