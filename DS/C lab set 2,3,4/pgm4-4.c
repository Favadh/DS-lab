#include<stdio.h>
int main() {
	int n,first=0,second=1,next;
	printf("Enter the limit");
	scanf("%d", &n);
	if(first <= n){
		printf("%d \n", first);
	}
	if(second <= n){
		printf("%d \n", second);
	}
	next = first + second;
	while(next <= n){
		printf("%d \n", next);
		first = second;
		second = next;
		next = first + second;
	}


	return 0;
}
