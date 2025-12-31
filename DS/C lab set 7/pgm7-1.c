#include<stdio.h>

struct student{
	int rollNo;
	char name[10];
	int math;
	int english;
	int ecnomics;
};

int main() {

	struct student students[2];
	
	for(int i=0; i<2; i++){
		printf("Enter your name: ");
		scanf("%s",students[i].name[10]);
		
		printf("Enter your roll No: ");
		scanf("%d", &students[i].rollNo);
		
		printf("Enter maths score: ");
		scanf("%d", &students[i].math);
		
		printf("Enter English score: ");
		scanf("%d", &students[i].english);
		
		printf("Enter Ecnomics score: ");
		scanf("%d", &students[i].ecnomics);
	}
	
	for(int i=0; i<2; i++){
		printf("%s\n", students[i].name);
		printf("%d\n", students[i].rollNo);
		printf("%d\n", students[i].math);
		printf("%d\n", students[i].english);
		printf("%d\n", students[i].ecnomics);
	}
	return 0;
}
