#include<stdio.h>
int main() {
	
	int a;
	
	printf("Enter a number: ");
	scanf("%d", &a);
	
	if(a > 0) {
		printf("%d is positive number", a);
	}
	else if (a <0) {
		printf("%d is negative number", a);
	} else {
		printf("0 is neither negative nor positive !");
	}

	return 0;
}
