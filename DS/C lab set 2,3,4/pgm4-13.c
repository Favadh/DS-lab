#include<stdio.h>
int main() {

	int n, i;
	printf("Enter a number: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("Cube of %d is %d n", i, i*i*i);
	}

	return 0;
}
