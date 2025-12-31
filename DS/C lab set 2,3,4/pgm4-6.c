#include<stdio.h>
int main(){
	int n,org,reversed,remainder;
	printf("Enter a number: ");
	scanf("%d", &n);
	org = n;
	reversed = 0;
	while(n != 0) {
		remainder = n%10;
		reversed = reversed*10 + remainder;
		n=n/10;
	}
	if(org == reversed)
	{
		printf("Number is palindrome");
	}
	else 
	{
		printf("Number is not palindrome");
	}

	return 0;
}
