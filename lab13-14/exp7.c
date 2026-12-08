#include <stdio.h>

int main() {
    int a = 12, b = 5, x;

    printf("Arithmetic: a + b = %d, a - b = %d, a * b = %d, a / b = %d, a %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("Relational: (a > b) = %d, (a == b) = %d\n", a > b, a == b);

    printf("Logical   : (a > 10 && b < 10) = %d, (a < 5 || b == 5) = %d\n",
           (a > 10 && b < 10), (a < 5 || b == 5));

    x = a;
    x += b;
    printf("Assignment: x = a; x += b -> x = %d\n", x);

    printf("Inc/Dec   : ++a = %d, b-- = %d (after b = %d)\n", ++a, b--, b);

    a = 12; b = 5;
    printf("Bitwise   : a & b = %d, a | b = %d, a ^ b = %d, a << 1 = %d, a >> 1 = %d\n",
           a & b, a | b, a ^ b, a << 1, a >> 1);

    return 0;
}
