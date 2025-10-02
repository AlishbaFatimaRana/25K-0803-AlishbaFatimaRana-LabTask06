#include <stdio.h>

int main(){
	int num, first, last;
	
	printf("Enter the number: ");
	scanf("%d", &num);
	
	last = num % 10;
	first = num;
	for(; first>=10; first/=10){
	}
	printf("\nSum of first and last digit is %d", first + last);
	
	return 0;
	
}
