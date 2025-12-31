#include<stdio.h>
int main() {
	int num, lastTwo, firstTwo, sum;
	printf("Enter a four digit number: ");
	scanf("%d", &num);
	lastTwo = num%100;
	firstTwo = num/100;
	sum = firstTwo + lastTwo;
	printf("sum = %d", sum);

	return 0;
}
