#include<stdio.h>
int main() {

	int i,j,n;
	for(i=5; i<1; i--){
		for(j=0; j<5-i; j++){
			printf("*");
		}
		printf("\n");
	}

	return 0;
}
