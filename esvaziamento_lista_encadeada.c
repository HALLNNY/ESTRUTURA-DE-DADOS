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

void libera(Lista* I){
	Lista* p = I;
	while(p!=NULL){
		Lista* t = p->prox;
		free(p);
		p = t;
	}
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
	printf("\nLiberando a lista\n");
	libera(I);
	I = NULL;
	printf("\nLista\n");
	impressao(I);
return 0;
}