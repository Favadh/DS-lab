#include<stdio.h>

struct Book{
	char title[10];
	char author[10];
	char isbn[10];
	int yop;
}books[5];


int main() {

	int yr;
	
	for(int i=0; i<2; i++){
		printf("Enter the title: ");
		scanf("%s", books[i].title);

		printf("Enter the author: ");
		scanf("%s", books[i].author);

		printf("Enter the ISBN: ");
		scanf("%s", books[i].isbn);

		printf("Enter the year: ");
		scanf("%d", &books[i].yop);	
	}
	
	printf("Enter the year :");
	scanf("%d", &yr);
	
	for(int i=0; i<2; i++){
		if(yr == books[i].yop){
			printf("The matched book is :%s", books[i].title);
		}	
	}

	return 0;
}
