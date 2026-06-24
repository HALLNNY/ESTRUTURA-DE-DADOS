#include<stdio.h>

int main(){
	int a = 20, b = 5, c = 8, d = 9;
	printf("%d",(a += b));
	printf("\n%d",(c -= b));
	printf("\n%d",(d *= b));
	return 0;
}