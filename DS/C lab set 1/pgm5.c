#include<stdio.h>
int main() {
	float a, b, s, d, p, q;
	
	printf("Enter the first no: ");
	scanf("%f", &a);
	
	printf("Enter the second no: ");
	scanf("%f", &b);
	
	s = a + b;
	d = a - b;
	p = a * b;
	q = a / b;
	
	printf("sum: %.2f \n", s);
	printf("Subs: %.2f \n", d);
	printf("mul: %.2f \n", p);
	printf("div: %.2f \n", q);


	return 0;
}
