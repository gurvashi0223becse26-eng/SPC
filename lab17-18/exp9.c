#include <stdio.h>
#include <math.h>

int main() {
    double u = 10.0, a = 4.0, t = 3.0;
    double b = 16.0, c = 2.0, p = 12.0;

    double V = u + a * t;
    double S = (u * t) + (0.5 * a * t * t);
    double T = (2.0 * a) + sqrt(b) + (9.0 * c);
    double H = sqrt((b * b) + (p * p));

    printf("(i)   V = u + at             = %.2f\n", V);
    printf("(ii)  S = ut + 1/2at^2       = %.2f\n", S);
    printf("(iii) T = 2*a + sqrt(b) + 9c = %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)    = %.2f\n", H);

    return 0;
}
