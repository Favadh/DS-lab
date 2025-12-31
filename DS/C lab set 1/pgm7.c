#include<stdio.h>
int main() {
	int a, res1, res2, res3;

	printf("Enter the integer: ");
	scanf("%d", &a);
	
	res1 = a<<2;
	res2 = a<<3;
	res3 = a<<4;
	
	printf("shift of 2 on %d: %d \n", a,res1);
	printf("shift of 3 on %d: %d \n", a,res2);
	printf("shift of 4 on %d: %d \n", a,res3);

	return 0;
}
