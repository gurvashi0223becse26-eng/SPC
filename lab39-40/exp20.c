#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}

int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num = 6, p = 29, a = 15, b = 40;

    printf("(a) Factorial of %d = %llu\n", num, factorial(num));
    printf("(b) %d is %s\n", p, checkPrime(p) ? "a Prime number" : "NOT a Prime number");
    printf("(c) Before Swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("    After Swap : a = %d, b = %d\n", a, b);

    return 0;
}
