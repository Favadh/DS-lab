#include<stdio.h>
int main() {

	int n, i=0, sum=0;
	
	printf("Enter the Limit: ");
	scanf("%d", &n);
	
	do{
		sum += i;
		i++;
	}while(i<n);
	printf("%d \n", sum);

	return 0;
}
