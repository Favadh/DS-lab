#include<stdio.h>
int main() {
	int a, b, s, d, p, m;
	float q;
	
	printf("Enter the first no: ");
	scanf("%d", &a);
	
	printf("Enter the second no: ");
	scanf("%d", &b);
	
	s = a + b;
	d = a - b;
	p = a * b;
	q = a / b;
	m = a % b;
	
	printf("sum: %d \n", s);
	printf("Subs: %d \n", d);
	printf("mul: %d \n", p);
	printf("div: %.2f \n", q);
	printf("mod: %d \n", m);


	return 0;
}
