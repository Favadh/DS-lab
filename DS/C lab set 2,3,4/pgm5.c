#include<stdio.h>
int main() {

	int mark;
	
	printf("Enter the mark of the subject: ");
	scanf("%d", &mark);
	
	if(mark < 50) {
		printf("Grade is 'F'");	
	} else if(50 <= mark < 60) {
		printf("Grade is 'C'");	
	} else if(60 <= mark < 70) {
		printf("Grade is 'B'");	
	} else if(70 <= mark < 80) {
		printf("Grade is 'B+'");	
	} else if(80 <= mark < 90) {
		printf("Grade is 'A'");	
	} else if(90 <= mark <= 100) {
		printf("Grade is 'A+'");	
	} else {
		printf("Invalid Entry");
	}

	return 0;
}
