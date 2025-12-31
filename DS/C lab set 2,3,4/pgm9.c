#include<stdio.h>
 int main() {
	char ch;
	
	printf("Enter a Character: ");
	scanf("%c", &ch);
	
	switch(ch) {
	
		case 'A' ... 'Z':
		case 'a' ... 'z':
		printf("It's a alphabet");
		break;
		
		case '0' ... '9':
		printf("It's a digit");
		break;
		
		default:
		printf("%c is special character", ch);
	}
	return 0; 
 
}
