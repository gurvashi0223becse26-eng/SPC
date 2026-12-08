#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter student marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered.\n");
        return 1;
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 40) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Grade Awarded: %c\nRemark: ", grade);
    switch (grade) {
        case 'A': printf("Outstanding Performance!\n"); break;
        case 'B': printf("Very Good Work!\n"); break;
        case 'C': printf("Good, Keep Improving.\n"); break;
        case 'D': printf("Passed, Needs More Practice.\n"); break;
        case 'F': printf("Failed, Re-appear Required.\n"); break;
        default : printf("Unknown Grade.\n");
    }

    return 0;
}
