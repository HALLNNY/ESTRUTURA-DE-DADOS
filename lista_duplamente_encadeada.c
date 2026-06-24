#include<stdio.h>
#include<stdlib.h>

typedef struct no {
	int valor;
	struct no *prox;
	struct no *ant;
}No;

void insereInicio(No **lista, int num) {
	No *novo = malloc(sizeof(No));
	if(novo){
		novo->valor = num;
		novo->prox = *lista;
		novo-> ant = NULL;
	if(*lista!=NULL){
		(*lista)->ant = novo;
	}
	*lista = novo;
	}else{
		printf("Erro");
	}
}

void imprime(No *lista) {
	if(lista != NULL){
		No *aux = lista;
		printf("\nLista\n");
		while(aux!=NULL){
			printf("%d ",aux->valor);
			aux = aux->prox;
		}
	}else{
	printf("Lista vazia");
	}
	printf("\n\n");
}

int main() {
	int opc,n;
	No *lista = NULL;
	do {
		printf("Menu\n1 - Inserir no inicio\n2 - Mostrar lista\n0 - Sair\nOpcao: ");
		scanf("%d",&opc);
		switch (opc) {
			case 1:
			printf("Digite o numero para inserir no inicio: ");
			scanf("%d",&n);
			insereInicio(&lista, n);
			break;
			case 2:
			imprime(lista);
			break;
			default:
			if (opc!=0) {
				printf("\nOpcao invalida");
			}
		}
	}while (opc!=0);
	return 0;
}