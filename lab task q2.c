#include <stdio.h>

int main(){
	int a, b, i;
	int mul=0, div=0;
	
	printf("Enter the first number: ");
	scanf("%d", &a);
	printf("\nEnter the second number: ");
	scanf("%d", &b);
	
	for(i=0; i<b; i++){
		mul += a;
    }
	printf("\nMultiplication= %d", mul);
	
	
	while(a>=b){
		div -=b;
		div++;
	}
	printf("\nDivision= %d", div);
	
	return 0;
}
