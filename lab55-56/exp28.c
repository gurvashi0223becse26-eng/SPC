#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex sum;
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
    return sum;
}

int main() {
    struct Complex c1 = {3.5f, 4.2f};
    struct Complex c2 = {2.1f, 1.8f};
    struct Complex res = addComplex(c1, c2);

    printf("Complex 1: %.1f + %.1fi\n", c1.real, c1.imag);
    printf("Complex 2: %.1f + %.1fi\n", c2.real, c2.imag);
    printf("Sum      : %.1f + %.1fi\n", res.real, res.imag);

    return 0;
}
