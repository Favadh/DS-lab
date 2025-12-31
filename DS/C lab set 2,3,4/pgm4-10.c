#include<stdio.h>
int main() {
	int num1, num2, a, b, rem, lcm, gcd;
	printf("Enter two numbers: ");
	scanf("%d %d", &num1, &num2);
	a=num1;
	b=num2;
	while(b!=0) {
		rem=a%b;
		a=b;
		b=rem;
	}
	gcd=a;
	printf("GCD=%d \n", a);
	lcm =(num1 * num2)/gcd;
	printf("LCM = %d", lcm);
	return 0;
}
