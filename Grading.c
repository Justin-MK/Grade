#include <stdio.h>

int main() {
    int mark;
    char grade;

    while (1) {  // infinite loop
        printf("\nEnter the student's mark (-1 to stop): ");
        scanf("%d", &mark);

        // Stop condition
        if (mark == -1) {
            break;
        }

        // Grade calculation
        if (mark >= 80) {
            grade = 'A';
        } else if (mark >= 75) {
            grade = 'B';
        } else if (mark >= 70) {
            grade = 'C';
        } else if (mark >= 60) {
            grade = 'D';
        } else if (mark >= 50) {
            grade = 'E';
        } else {
            grade = 'F';
        }

        // Output
        printf("The student's grade is: %c\n", grade);
    }

    printf("\nProgram ended.\n");

    return 0;
}