#include<stdio.h>
#include<stdlib.h>

typedef struct lista{
	int dado;
	struct lista *prox;
}Lista;

void contar();
void imprimir();
void push();
void pop();
Lista *top = NULL;

void push(int item){
	Lista *novo = malloc(sizeof(Lista));
	novo->dado = item;
	novo->prox = top;
	top = novo;
	printf("\nValor empilhado %d\n",novo->dado);
}

void pop(){
	if(top==NULL){
		printf("\nA pilha esta vazia");
	}else{
		Lista *temp;
		temp = top;
		top = top->prox;
		printf("\n[%d] Desempilhado",temp->dado);
	}
}

void imprimir(){
	Lista *temp;
	temp = top;
	while(temp!=NULL){
		printf("\n[%d]",temp->dado);
		temp = temp->prox;
	}
	printf("\n");
}

void contar(){
	int cont;
	Lista *temp;
	temp = top;
	while(temp!=NULL){
		temp = temp->prox;
		cont++;
	}
	printf("\nQuantidade de valores na lista: %d",cont);
}

int main(){
	int n, opc;
	do{
		printf("\n1.Empilhar\n2.Desempilhar\n3.Imprimir\n0.Sair\nOpcao: ");
		scanf("%d",&opc);
		switch(opc){
		case 1:
		printf("\nDigite um numero para empilhar: ");
		scanf("%d",&n);
		push(n);
		break;
		case 2:
		pop();
		break;
		case 3:
		imprimir();
		contar();
		break;
		default:
		if(opc!=0){
			printf("\nOpcao invalida");
		}
		break;
		}
	}while(opc!=0);
return 0;
}