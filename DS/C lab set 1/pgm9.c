#include<stdio.h>
int main() {
	int a = 3;
	float b = 2.3;
	double c = 4.56383960324;
	char d = 'A';
	
	int f = sizeof(a);
	printf("size of integer %d :%d \n", a,f);
	
	f = sizeof(b);
	printf("size of float %.2f :%d \n", b,f);
	
	f = sizeof(c);
	printf("size of double %lf: %d \n", c,f);
	
	f = sizeof(d);
	printf("size of character %c: %d \n", d,f);

	return 0; 
}
