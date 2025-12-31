#include<stdio.h>
int main() {

	int n, i=0, sum=0;
	
	printf("Enter the Limit: ");
	scanf("%d", &n);
	
	while(i<n){
		sum += i;
		i++;
	}
	printf("%d \n", sum);

	return 0;
}
