#include<stdio.h>

struct Book{
	char title[10];
	char author[10];
	char isbn[10];
	int yop;
};


int main() {

	struct Book book1;
	
	printf("Enter the title: ");
	scanf("%s", book1.title);

	printf("Enter the author: ");
	scanf("%s", book1.author);

	printf("Enter the title: ");
	scanf("%s", book1.isbn);

	printf("Enter the title: ");
	scanf("%d", &book1.yop);	
	
	printf("%s", book1.title);
	printf("%s", book1.author);
	printf("%s", book1.isbn);
	printf("%d", book1.yop);
	

	return 0;
}
