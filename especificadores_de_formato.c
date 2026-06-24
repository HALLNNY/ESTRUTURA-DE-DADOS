#include<stdio.h>

int main(){
	int idade;
	char nome[50];
	printf("Digite seu nome: ");
	scanf("%s",&nome);
	printf("\nDigite a sua idade: ");
	scanf("%d",&idade);	
	printf("\nNome: %s",nome);
	printf("\nIdade: %d",idade);	
	return 0;
}