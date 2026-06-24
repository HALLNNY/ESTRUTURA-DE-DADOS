#include<stdio.h>
#include<stdlib.h>

typedef struct lista {
	int valor;
	struct lista* prox;
}Lista;

Lista* inicializa() {
	return NULL;
}

Lista* inserevalor(Lista* I,int i) {
	Lista* novo = (Lista*)malloc(sizeof(Lista));
	novo->valor=i;
	novo->prox=I;
return novo;
}

void impressao(Lista* I) {
	Lista* p;
	for (p=I;p!=NULL;p=p->prox) {
		printf("%d , ",p->valor);
	}
	printf("NULL\n");
}

Lista* remove_elemento(Lista* I){
	if(I==NULL){
		return NULL;
	}
	if(I->prox == NULL){
		free(I);
		return NULL;
	}
	Lista* p = I;	
	while(p->prox->prox!=NULL){
		p = p->prox;
	}
	free(p->prox);
	p->prox = NULL;	
return I;
}

int main(void) {
	Lista* I = inicializa();
	int valor;
	int i;
	for (i=0;i<5;i++) {
		printf("Digite um valor para a lista: ");
		scanf("%d",&valor);
		I=inserevalor(I,valor);
	}
	printf("Lista\n");
	impressao(I);
	printf("\nRemovendo o ultimo numero\n");
	I = remove_elemento(I);
	printf("\nLista\n");
	impressao(I);
return 0;
}