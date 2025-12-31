#include<stdio.h>
int main() {
	int n,i,j,flag=0;
	printf("Enter a limit: ");
	scanf("%d", &n);
	for(i=2; i<n; i++){
		flag=1;
		for(j=2; j*j <= i; j++){
			if(i%j == 0){
				flag=0;
			}	
		}
		if(flag==1){
			printf("%d \n", i);
		}
	}

	return 0;
}
