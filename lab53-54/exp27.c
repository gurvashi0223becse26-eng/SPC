#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance result;
    result.feet = d1.feet + d2.feet;
    result.inches = d1.inches + d2.inches;

    if (result.inches >= 12.0f) {
        result.feet += (int)(result.inches / 12.0f);
        result.inches = result.inches - ((int)(result.inches / 12.0f) * 12.0f);
    }
    return result;
}

int main() {
    struct Distance d1 = {5, 8.5f};
    struct Distance d2 = {4, 6.5f};
    struct Distance sum = addDistances(d1, d2);

    printf("Distance 1 : %d' %.1f\"\n", d1.feet, d1.inches);
    printf("Distance 2 : %d' %.1f\"\n", d2.feet, d2.inches);
    printf("Total Sum  : %d' %.1f\"\n", sum.feet, sum.inches);

    return 0;
}
