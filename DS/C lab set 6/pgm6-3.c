	#include<stdio.h>

int factorial(int n);

int main() {

	int n;
	
	printf("Enter a Number for finding factorial: ");
	scanf("%d", &n);
	
	int res = factorial(n);
	
	printf("the factorial is :%d\n", res);

	return 0;
}

int factorial(int n) {

	if (n == 0) {
		return 1;
	} 
	
	else {
		return n * factorial(n - 1);
	}

}
