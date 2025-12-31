#include<stdio.h>
int main() {
	int a, y, g, b, c;
	
	printf("Enter a no: ");
	scanf("%d", &a);
	
	printf("entered no:%d \n ", a);
	
	y = ++a;
	printf("incremented no: %d \n",y);
	
	g = a++;
	printf(" entered no:%d \t incremented no: %d \n", a,g);
	
	b = --a;
	c = a--;
	printf(" entered no:%d \t decremented no: %d \t decremented no: %d", a,b,c);

	return 0;
}
