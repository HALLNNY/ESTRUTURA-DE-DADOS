#include<stdio.h>

int main(){	
	int num[10];
	printf("Digite 10 numeros");
	for(int i=1;i<=10;i++){
		printf("\nNumero: ");
		scanf("%d",&num[i]);
	}	
	for(int i=1;i<=10;i++){
		printf("\n%d",num[i]);
	}
	return 0;
}