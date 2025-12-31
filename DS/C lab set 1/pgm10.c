#include<stdio.h>
int main() {

	int a,b,temp;
	
	printf("Enter the first no: ");
	scanf("%d", &a);
	
	printf("Enter the second no: ");
	scanf("%d", &b);
	
	temp = a;
	a = b;
	b = temp;

	printf("first no: %d \n", a);
	printf("second no: %d", b);

	return 0;
}
