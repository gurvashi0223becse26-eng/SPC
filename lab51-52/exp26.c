#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
    float cgpa;
};

int main() {
    struct Student students[3] = {
        {101, "Ananya Sharma", 9.15},
        {102, "Rohan Verma",   8.60},
        {103, "Kabir Singh",   8.92}
    };

    printf("%-10s %-18s %-8s\n", "Roll No", "Student Name", "CGPA");
    printf("--------------------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("%-10d %-18s %-8.2f\n",
               students[i].rollNo, students[i].name, students[i].cgpa);
    }

    return 0;
}
