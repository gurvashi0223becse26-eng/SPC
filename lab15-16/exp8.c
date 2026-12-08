#include <stdio.h>

int main() {
    int n1 = 25, n2 = 42, n3 = 19, max;
    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Numbers: %d, %d, %d -> Maximum using ternary: %d\n\n", n1, n2, n3, max);

    int num = 7, den = 2;
    float exactDiv = (float)num / den;
    int truncated = (int)9.87f;
    char ch = 'A';
    int asciiVal = (int)ch;
    char nextChar = (char)(asciiVal + 2);

    printf("Int to Float cast : (float)%d / %d = %.2f\n", num, den, exactDiv);
    printf("Float to Int cast : (int)9.87 = %d\n", truncated);
    printf("Char to Int cast  : (int)'%c' = %d\n", ch, asciiVal);
    printf("Int to Char cast  : (char)%d = '%c'\n", asciiVal + 2, nextChar);

    return 0;
}
