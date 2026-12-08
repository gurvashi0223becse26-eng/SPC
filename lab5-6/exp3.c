#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    float area = CIRCLE_AREA(radius);

    printf("Value of PI (Macro Constant): %.5f\n", PI);
    printf("Radius of Circle: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", area);

    return 0;
}
