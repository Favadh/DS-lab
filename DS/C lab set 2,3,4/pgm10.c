#include<stdio.h>
int main() {

	int a, b, operation;
	char op;

	printf("Enter the operator symbol: ");
	scanf("%c", &op);
	
	printf("Enter the first no: ");
	scanf("%d", &a);
	
	printf("Enter the second no: ");
	scanf("%d", &b);

	
	switch(op) {
	
		case '+':
		operation = a+b;
		printf("The sum of %d and %d is :%d", a, b, operation);
		break;
		
		case '-':
		operation = a-b;
		printf("The substraction of %d and %d is :%d", a, b, operation);
		break;
		
		case '*':
		operation = a*b;
		printf("The Multiplication of %d and %d is :%d", a, b, operation);
		break;
		
		case '/':
		operation = a/b;
		printf("The Division of %d and %d is :%d", a, b, operation);
		break;
		
		case '%':
		operation = a%b;
		printf("The Modulas of %d and %d is :%d", a, b, operation);
		break;
		
		default:
		printf("Invalid Character");
	}

	return 0;
}
