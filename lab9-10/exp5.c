#include <stdio.h>

int global_counter = 100;

int main() {
    int studentAge = 19;
    float cgpa_score = 8.95f;
    char sectionGrade = 'A';
    const int MAX_CREDITS = 24;

    printf("Global Counter : %d\n", global_counter);
    printf("Student Age    : %d\n", studentAge);
    printf("CGPA Score     : %.2f\n", cgpa_score);
    printf("Section Grade  : %c\n", sectionGrade);
    printf("Max Credits    : %d\n", MAX_CREDITS);

    {
        int global_counter = 50;
        printf("Inner Block Counter: %d\n", global_counter);
    }

    printf("Outer Global Counter: %d\n", global_counter);
    return 0;
}
