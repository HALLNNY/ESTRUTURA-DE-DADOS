#include<stdio.h>

typedef struct nota{
	float p1,p2;
}Nota;

typedef struct aluno{
	char nome[50];
	char cpf[15];
	Nota n;
}Aluno;

int main(){
	Aluno a;
	printf("Digite o CPF do aluno: ");
	fgets(a.cpf,15,stdin);
	printf("Digite o nome do aluno: ");
	fgets(a.nome,50,stdin);
	printf("Digite a nota da p1: ");
	scanf("%f",&a.n.p1);
	printf("Digite a nota da p2: ");
	scanf("%f",&a.n.p2);
	printf("\nCPF: %s",a.cpf);
	printf("Nome: %s",a.nome);
	printf("p1: %.2f",a.n.p1);
	printf("\np2: %.2f",a.n.p2);
	return 0;
}