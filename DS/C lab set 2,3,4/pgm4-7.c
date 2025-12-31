#include<stdio.h>
int main() {

	int num, i, result;
	printf("Enter a Number: ");
	scanf("%d", &num);
	for(i=1; i <= 10; i++){
		result = num * i;
		printf("%d * %d = %d \n", i, num, result);
		}

	return 0;
}
