#include<stdio.h>

int main(){
	int num[5];
	printf("Digite 5 numeros");
	for(int i=0;i<5;i++){
		printf("\nposicao [%d]: ",i);
		scanf("%d",&num[i]);
	}
	for(int i=0;i<5;i++){
		printf("\n[%d] = %d",i,num[i]);
	}
	return 0;
}