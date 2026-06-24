#include<stdio.h>

int main(){
	int n[] = {1,2,3,4,5};
	int *pont;	
	pont = n;	
	for(int i=0;i<5;i++){
		printf("V[%i] = %i\r\n",i,*(pont+i));
	}
	return 0;
}