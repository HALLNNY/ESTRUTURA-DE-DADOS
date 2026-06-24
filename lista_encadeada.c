#include<stdio.h>
#include<stdlib.h>

typedef struct no{
	int valor;
	struct no *prox;
}No;

void insereInicio(No **lista , int num){
	No *novo = malloc(sizeof(No));
	if(novo){
		novo->valor = num;
		novo->prox = *lista;
		*lista = novo;
	}else{
		printf("\nIncapaz de adicionar numero a lista");
	}
}
void imprime(No *no){
	printf("\nLista\n");
	while(no){
		printf("%d ",no->valor);
		no = no -> prox;
	}
	printf("\n\n");
}

int main(){
	No *lista = NULL;
	int opc,n;
	do{
		printf("\nMENU\n1.Inserir no Inicio\n2.Mostrar lista\n0.Sair\nOpcao:");
		scanf("%d",&opc);
		switch(opc){
			case 1:
			printf("\nDigite um numero para inserir no inicio: ");
			scanf("%d",&n);
			insereInicio(&lista,n);
			break;
			case 2:
			imprime(lista);
			break;
			default:
			if(opc!=0){
				printf("Opcao invalida");
			}
		}
	}while(opc!=0);
return 0;
}