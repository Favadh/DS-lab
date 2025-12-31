#include <stdio.h>
int sum1(int a,int b);
void sum2(int a,int b);
int sum3();

void main()
{
	int a,b;
	printf("Enter two numbers");
	scanf("%d %d",&a,&b);
	int r=sum1(a,b);
	printf("Sum of first function: %d",r);
	int r=sum2(a,b);
	int r=sum3();
}

int sum1(int a, int b){
	int s = a + b;
	return s;
}

void sum2(int a,int b)
{
	int s=a+b;
	printf("Sum of second function is %d",r);
}

int sum3()
{
	int x,y,s2;
	printf("Enter 2 numbers");
	scanf("%d%d",&x,&y);
	s2=x+y;
	return s2;
}

