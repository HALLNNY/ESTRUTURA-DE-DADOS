#include<stdio.h>
#include<stdlib.h>

typedef struct no{
	int valor;
	struct no *prox;
}No;

void inserir(No **fila, int num){
	No *aux, *novo = malloc(sizeof(No));
	if(novo){
		novo->valor = num;
		novo->prox = NULL;
		if(*fila==NULL)
			*fila=novo;
		else{
			aux = *fila;
			while(aux->prox)
				aux = aux -> prox;
			aux -> prox = novo;
		}
	}else{
		printf("\nErro ao alocar memoria");
	}
}

No* remocao(No **fila){
	No *remover = NULL;
	if(*fila){
		remover = *fila;
		*fila = remover->prox;
	}else
		printf("\tFila vazia\n");
		return remover;
}

void imprimir(No *fila){
	printf("\t--- FILA ---\n\t");
	while(fila){
		printf("%d ",fila->valor);
		fila = fila->prox;
	}
	printf("\n\t--- FIM DA FILA ---");
}

int main(){
	No *r, *fila=NULL;
	int opc,n;
	
	do{
		printf("\n1 - Inserir\n2 - Remover\n3 - Mostrar Fila\n0 - Sair\nOpcao: ");
	scanf("%d",&opc);
	switch(opc){
		case 1:
		printf("\nDigite um numero para a fila: ");
		scanf("%d",&n);
		inserir(&fila,n);
		break;
		
		case 2:
		r = remocao(&fila);
		if(r){
			printf("Removido: %d\n",r->valor);
			free(r);
		}
		break;
		
		case 3:
		imprimir(fila);
		break;
		
		default:
		if(opc!=0){
			printf("\nOpcao invalida");
		}
	}
	}while(opc!=0);
	
	return 0;
	
}