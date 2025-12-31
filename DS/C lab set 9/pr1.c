#include<stdio.h>

int fact(int n);

int main() {

	int n;
	printf("Enter the no:");
	scanf("%d", &n);
	
	int res = fact(n);
	
	printf("the factorial is: %d", res);

	return 0;
}

int fact(int n) {
	if(n == 0){
		return 1;
	} else{
		return n * fact(n-1);
	}
}
