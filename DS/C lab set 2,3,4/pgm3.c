#include<stdio.h>
int main() {

	int a;
	
	printf("Enter an integer: ");
	scanf("%d", &a);
	
	if(a % 2 == 0) {
		printf("%d is an even nbr", a);
	} else {
		printf("%d is an odd nbr", a);
	}

	return 0;
}
