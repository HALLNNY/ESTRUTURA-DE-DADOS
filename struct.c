#include<stdio.h>

typedef struct aluno{
	char nome[50];
	char cpf[15];
}Aluno;

int main(){
	Aluno a;
	printf("Digite o CPF do aluno: ");
	fgets(a.cpf,15,stdin);
	printf("Digite o nome do aluno: ");
	fgets(a.nome,50,stdin);
	printf("\nCPF: %s",a.cpf);
	printf("Nome: %s",a.nome);
return 0;
}