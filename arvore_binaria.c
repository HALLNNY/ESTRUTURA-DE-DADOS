#include<stdio.h>
#include<stdlib.h>

typedef struct no{
	int conteudo;
	struct no *esquerda, *direita;
}No;

typedef struct {
	No *raiz;
}AB;

void inserirDireita();
void inserirEsquerda();

void inserirEsquerda(No *no, int valor){
if(no->esquerda==NULL){
No *novo = (No*)malloc(sizeof(No));
novo->conteudo = valor;
novo->esquerda = NULL;
novo->direita = NULL;
no->esquerda = novo;
}else{
if(valor<no->esquerda->conteudo)
inserirEsquerda(no->esquerda, valor);
if(valor>no->esquerda->conteudo)
inserirDireita(no->esquerda, valor);
}
}

void inserirDireita(No *no, int valor){
if(no->direita==NULL){
No *novo = (No*)malloc(sizeof(No));
novo->conteudo = valor;
novo->esquerda = NULL;
novo->direita = NULL;
no->direita = novo;
}else{
if(valor>no->esquerda->conteudo)
inserirDireita(no->direita, valor);
if(valor<no->esquerda->conteudo)
inserirEsquerda(no->direita, valor);
}
}

void inserir(AB *arv, int valor){
if(arv->raiz==NULL){
No *novo = malloc(sizeof(No));
novo->conteudo = valor;
novo->esquerda = NULL;
novo->direita = NULL;
arv->raiz = novo;
}else{
if(valor<arv->raiz->conteudo)
inserirEsquerda(arv->raiz, valor);
if(valor>arv->raiz->conteudo)
inserirDireita(arv->raiz, valor);
}
}

void imprimir(No *raiz){
if(raiz!=NULL){
printf("%d ",raiz->conteudo);
imprimir(raiz->esquerda);
imprimir(raiz->direita);
}
}

int main(){
int opc, valor;
AB arv;
arv.raiz  = NULL;

do{
printf("\n1 - Inserir\n2 - Imprimir\n0 - Sair\nOpcao: ");
scanf("%d",&opc);

switch(opc){

case 1:
printf("Digite um numero para inserir na arvore: ");
scanf("%d",&valor);
inserir(&arv,valor);
break;

case 2:
printf("\nImpressao da arvore binaria\n");
imprimir(arv.raiz);
break;

default:
if(opc!=0){
printf("\nDigite uma opção valida…\n");
}
}
}while(opc!=0);

return 0;
}