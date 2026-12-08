#include <stdio.h>

int main() {
    int rows = 2, cols = 3;
    int matrix[2][3] = {{10, 20, 30}, {40, 50, 60}};
    int transpose[3][2];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("Original Matrix (2x3):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) printf("%d\t", matrix[i][j]);
        printf("\n");
    }

    printf("\nTranspose Matrix (3x2):\n");
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) printf("%d\t", transpose[i][j]);
        printf("\n");
    }

    return 0;
}
