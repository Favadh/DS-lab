#include<stdio.h>

struct emp{
	int empId;
	char empName[10];
	int age;
	float salary;
};

int main() {

	struct emp emp1;
	
	
	
	printf("Enter your ID: ");
	scanf("%d", &emp1.empId);
	
	printf("Enter your Name: ");
	scanf("%s", emp1.empName);
	
	printf("Enter your age: ");
	scanf("%d", &emp1.age);
	
	printf("Enter your salary: ");
	scanf("%f", &emp1.salary);
	
	printf("%d\n", emp1.empId);
	printf("%s\n", emp1.empName);
	printf("%d\n", emp1.age);
	printf("%.2f\n", emp1.salary);

	return 0;
}
