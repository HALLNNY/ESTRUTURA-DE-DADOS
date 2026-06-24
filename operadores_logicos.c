#include<stdio.h>

int main(){
	int a = 20, b = 5, c = 8, d = 9;	
	int elemento = 15;
	if(elemento==15 && b<c){
		printf("Os numeros sao iguas e B e menor que C");
	}
	if(elemento<b || d<a){
		printf("\n15 e menor que B ou D e menor que A");
	}
	if(elemento!=30){
		printf("\nElemento e diferente de 30");
	}
	return 0;
}