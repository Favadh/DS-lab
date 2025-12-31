#include<stdio.h>
int main() {

	int n, sum=0;
	
	printf("Enter the Limit: ");
	scanf("%d", &n);
	
	for(int i=0; i<n; i++){
		sum += i;
	}
	
	printf("%d \n", sum);

	return 0;
}
