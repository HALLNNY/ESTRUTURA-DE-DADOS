#include<stdio.h>

int main(){
	int n = 90;
	int *ponteiro = &n;	
	printf("Valor de n: %d",n);
	printf("\nValor do endereco de n: %d",&n);
	printf("\nValor atraves do ponteiro: %d",*ponteiro);
	*ponteiro = 70;
	printf("\nNovo valor de n: %d",n);	
	return 0;
}