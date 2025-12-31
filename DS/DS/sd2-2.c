#include<stdio.h>

int sum1(int a, int b);
void sum2(int a, int b);
int sum3();
void sum4();

int main() {
	int a,b,option,res;

	do{
		printf("\n1) Function with argument and return type \n2) Function with argument and no return type \n3)Function without argument and return type \n4)Function without argument and no return type\n 5)Exit \n");
		scanf("%d", &option);
		
		switch(option){
			case 1:
			printf("Enter first no: ");
			scanf("%d", &a);
			printf("Enter second no: ");
			scanf("%d", &b);
			
			res = sum1(a,b);
			printf("The sum is: %d", res);
			
			break;
			
			case 2:
			printf("Enter first no: ");
			scanf("%d", &a);
			printf("Enter second no: ");
			scanf("%d", &b);
			
			sum2(a,b);
			break;
			
			case 3:
			res=sum3();
			printf("The sum is: %d", res);
			break;
			
			case 4:
			sum4();
			break;
			
			case 5:
			printf("Exiting program!\n");
			break;
			
			default:
			printf("Invalid No!!!\n");
		}
	}while(option != 5);
	
	return 0;
}

int sum1(int a, int b){
	return a+b;
}

void sum2(int a, int b){
	printf("The sum is: %d",a+b);
}

int sum3(){
	int a,b;

	printf("Enter first no: ");
	scanf("%d", &a);
	printf("Enter second no: ");
	scanf("%d", &b);
	
	return a+b;
}

void sum4(){
	int a,b;

	printf("Enter first no: ");
	scanf("%d", &a);
	printf("Enter second no: ");
	scanf("%d", &b);
	
	printf("The sum is: %d", a+b);
}
