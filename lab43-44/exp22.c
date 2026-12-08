#include <stdio.h>

int main() {
    int marks[5] = {78, 92, 65, 88, 95};
    int total = 0, highest = marks[0], lowest = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("Student Marks: 78, 92, 65, 88, 95\n");
    printf("Total = %d | Average = %.2f | Highest = %d | Lowest = %d\n\n",
           total, total / 5.0, highest, lowest);

    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];

    printf("Matrix Addition (A + B):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
