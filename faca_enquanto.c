#include<stdio.h>

int main(){
	int a,b,soma = 0;
	int opc;
	do{
		printf("Digite um numero: ");
		scanf("%d",&a);
		printf("\nDigite um numero: ");
		scanf("%d",&b);
		soma = a + b;
		printf("\nResultado: %d",soma);
		printf("\nDeseja continuar?\n1.sim\n2.nao\n...");
		scanf("%d",&opc);
	}while(opc==1);
	return 0;
} 