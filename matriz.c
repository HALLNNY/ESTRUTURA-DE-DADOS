#include<stdio.h>

int main(){
	int n[3][3];
	printf("Digite os numeros da matriz");
	for(int i=0;i<3;i++){
		for(int k=0;k<3;k++){
			printf("\nposicao [%d][%d]: \n",i,k);
			scanf("%d",&n[i][k]);
		}
	}
	for(int i=0;i<3;i++){
		for(int k=0;k<3;k++){
		printf("[%d]",n[i][k]);
		}
	printf("\n\n");
	}
return 0;
}