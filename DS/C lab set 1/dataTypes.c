	#include<stdio.h>
int main() {

	int a;
	float b;
	char c;
	char d[6];
	
	printf("Enter an character: ");
	scanf("%c", &c);

	printf("Enter an string: ");
	scanf("%s", d);
	
	printf("Enter an integer: ");
	scanf("%d", &a);

	printf("Enter an float: ");
	scanf("%f", &b);
	
	printf("Integer: %d \n", a);
	printf("float: %.2f \n", b);
	printf("character: %c \n", c);
	printf("string: %s \n", d);
	
	return 0;
}
