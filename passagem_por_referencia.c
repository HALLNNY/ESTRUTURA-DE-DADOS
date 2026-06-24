#include<stdio.h>

void swap(int *x,int *y){
	int temp;
	temp = *x;
	*x = *y;
	*y = temp;
}

int main(){
	int a = 10;
	int b = 50;	
	swap(&a,&b);	
	printf("A equivale a %d e B equivale a %d",a,b);
	return 0;
}