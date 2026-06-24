#include<stdio.h>

typedef struct aluno{
	char nome[50];
	char cpf[15];
}Aluno;

int main(){
	Aluno a[2];
	for(int i=0;i<2;i++){
		printf("Digite o CPF do aluno: ");
		fgets(a[i].cpf,15,stdin);
		printf("Digite o nome do aluno: ");
		fgets(a[i].nome,50,stdin);
	}
	printf("\n-----ALUNOS-----");
	for(int i=0;i<2;i++){
		printf("\nCPF: %s",a[i].cpf);
		printf("Nome: %s",a[i].nome);
	}
	return 0;
}