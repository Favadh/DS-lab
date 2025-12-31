#include<stdio.h>
int main() {

	int n, i=0;
	
	printf("Enter the limit :");
	scanf("%d", &n);
	
	printf("This is using for loop!");
	for(i = 0; i < n; i++) {
		printf("\n%d", i);
	}
	printf("\n");
	
	i = 0;	
	printf("This is using while loop!");
	while(i < n) {
		printf("\n%d", i);
		i++;
	}
	printf("\n");
	
	i = 0;
	printf("This is using do while loop!");
	do{
		printf("\n%d", i);
		i++;
	}while(i < n);
	printf("\n");

	return 0;
}
