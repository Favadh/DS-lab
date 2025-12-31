#include<stdio.h>
int main() {

	int rollNo, m1, m2, m3, m4;
	float p;
	char name[6];
	
	printf("Enter your name: ");
	scanf("%s", &name[6]);
	
	printf("Enter rollNo: ");
	scanf("%d", &rollNo);
	
	printf("Enter marks for first subject: ");
	scanf("%d", &m1);
	
	printf("Enter marks for second subject: ");
	scanf("%d", &m2);
	
	printf("Enter marks for third subject: ");
	scanf("%d", &m3);
	
	printf("Enter marks for fourth subject: ");
	scanf("%d", &m4);
	
	p = ((m1+m2+m3+m4)* 100)/400;
	
	printf("Name: %s\n RollNo: %d\n Your Percentage: %.2f\n", name, rollNo, p);

	return 0;
}
