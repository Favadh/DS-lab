#include<stdio.h>
int main() {
	
	int num, i, fact = 1;
	printf("Enter a number: ");
	scanf("%d", &num);
	if(num < 0) {
		printf("Factorial not defined -ve numbers");
	} else {
		for(i=1; i <= num; i++) {
			fact = fact * i;
		}
		printf("%d != %d", num, fact);
	}
	
	return 0;
}
