#include<stdio.h>

void add();
void sub();
void mul();
void div();
void mod();

int main() {
	
	int op;
	
	do{
		printf("\n1)Addition\n 2)Substraction\n 3)Multiplication\n 4)Division\n 5)Modulas\n 6)Exit\n Choose a no:");
		scanf("%d", &op);
		
		
		switch(op) {
			case 1:
			add();
			break;
			
			case 2:
			sub();
			break;
			
			case 3:
			mul();
			break;
		
			case 4:
			div();
			break;
			
			case 5:
			mod();
			break;
			
			case 6:
			printf("Exiting program!!");
			break;
			
			default:
			printf("Invalid Number!!!\n");
		}

	}while(op != 6);
	
	return 0;
}

void add() {

	int x, y;
	
	printf("Enter first no: ");
	scanf("%d", &x);
	
	printf("Enter second no: ");
	scanf("%d", &y);

	int res = x + y;
	printf("The addition of %d and %d is: %d", x, y, res);
}

void sub() {

	int x, y;
	
	printf("Enter first no: ");
	scanf("%d", &x);
	
	printf("Enter second no: ");
	scanf("%d", &y);
	
	int res = x - y;
	printf("The substraction of %d and %d is: %d", x, y, res);
}

void mul() {

	int x, y;
	
	printf("Enter first no: ");
	scanf("%d", &x);
	
	printf("Enter second no: ");
	scanf("%d", &y);

	int res = x * y;
	printf("The Multiplication of %d and %d is: %d", x, y, res);
}

void div() {

	int x, y;
	
	printf("Enter first no: ");
	scanf("%d", &x);
	
	printf("Enter second no: ");
	scanf("%d", &y);

	int res = x / y;
	printf("The Division of %d and %d is: %d", x, y, res);
}

void mod() {

	int x, y;
	
	printf("Enter first no: ");
	scanf("%d", &x);
	
	printf("Enter second no: ");
	scanf("%d", &y);

	int res = x % y;
	printf("The modulation of %d and %d is: %d", x, y, res);
}




