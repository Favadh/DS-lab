#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_number;
    float marks;
};

int main() {
    struct Student class[3];

    strcpy(class[0].name, "Alice");
    class[0].roll_number = 101;
    class[0].marks = 85.5;

    strcpy(class[1].name, "Bob");
    class[1].roll_number = 102;
    class[1].marks = 92.0;

    strcpy(class[2].name, "Charlie");
    class[2].roll_number = 103;
    class[2].marks = 78.3;


    printf("Student Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("Name: %s\n", class[i].name);
        printf("Roll Number: %d\n", class[i].roll_number);
        printf("Marks: %.2f\n", class[i].marks);
    }

    return 0;
}
