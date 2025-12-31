#include<stdio.h>
int main() {
	float b,h,a;
	printf("Enter the breadth of the traingle: ");
	scanf("%f", &b);

	printf("Enter the height of the traingle: ");
	scanf("%f", &h);

	a = 0.5*b*h;
	
	printf("Area of the traingle is : %f", a);

	return 0;
}
