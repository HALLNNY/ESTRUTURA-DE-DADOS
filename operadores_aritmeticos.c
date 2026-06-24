#include<stdio.h>

int main(){
	int a = 20, b = 5;
	int soma, sub, mult, rest;
	float div;	
	soma = a+b;
	sub = a-b;
	mult = a*b;
	div = a/b;
	rest = a%b;	
	printf("%d",soma);
	printf("\n%d",sub);
	printf("\n%d",mult);
	printf("\n%.2f",div); 
	printf("\n%d",rest);
	return 0;
}