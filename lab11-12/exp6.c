#include <stdio.h>

int main() {
    short int sVal = 120;
    int iVal = -4500;
    unsigned int uVal = 9000U;
    long long int llVal = 1234567890LL;
    float fVal = 15.5f;
    double dVal = 42.125;
    char cVal = 'Z';

    printf("--- Memory Sizes (in bytes) ---\n");
    printf("char               : %zu byte\n", sizeof(cVal));
    printf("short int          : %zu bytes\n", sizeof(sVal));
    printf("int                : %zu bytes\n", sizeof(iVal));
    printf("unsigned int       : %zu bytes\n", sizeof(uVal));
    printf("long long int      : %zu bytes\n", sizeof(llVal));
    printf("float              : %zu bytes\n", sizeof(fVal));
    printf("double             : %zu bytes\n", sizeof(dVal));

    printf("\n--- Sample Arithmetic ---\n");
    printf("uVal + sVal = %u\n", uVal + sVal);
    printf("dVal * fVal = %.3f\n", dVal * fVal);

    return 0;
}
