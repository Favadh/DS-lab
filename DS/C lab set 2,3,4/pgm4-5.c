#include<stdio.h>
int main() {

	int num,n,r,a,sum=0;
	printf("Enter the number:");
	scanf("%d", &num);
	n=num;
	while(n > 0){
		r=n%10;
		a=r*r*r;
		n=n/10;
		sum=sum+a;
	}
	if(sum == num){
		printf("Armstrong number");
	}
	else
	{
		printf("Not an armstrong number");
	}

	return 0;
}
