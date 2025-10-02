#include <stdio.h>

int main(){
	int num, i;
	
	printf("Enter your range of natural numbers: ");
	scanf("%d", &num);
	
	for(i=num; i>=1; i--){
		printf("\n%d", i);
	}
	
	return 0;
}
