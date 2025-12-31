#include<stdio.h>
int main() {

	int *p, a=5;
	p = &a;
	
	printf("p = %p\n", p);
	printf("a = %d\n", a);
	
	printf("Value at the address of p is: %p\n", &p);

	return 0;
}
