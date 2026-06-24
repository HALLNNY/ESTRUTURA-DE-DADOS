#include<stdio.h>
#include<stdlib.h>

typedef struct no {
	int valor;
	struct no *prox;
}No;

void insereInicio(No **lista, int num) {
	No *novo = malloc(sizeof(No));
	if (novo) {
		novo->valor=num;
	if(*lista==NULL){
		*lista = novo;
		novo->prox= *lista; 
	}else {
		No *aux = *lista;
		while(aux->prox != *lista){
			aux = aux->prox;
		}
		novo->prox = *lista;
		aux->prox = novo;
	}
	}else{
		printf("Erro ao alocar memoria no inicio\n");
	}
}

void imprime(No *lista) {
	if(lista != NULL){
		No *aux = lista;
		do{
			printf("%d ",aux->valor);
			aux = aux->prox;
		}while(aux!=lista);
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
