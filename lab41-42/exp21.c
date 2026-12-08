#include <stdio.h>

int sharedGlobal = 500;

void demoStatic() {
    static int persistCount = 0;
    auto int localAuto = 10;
    persistCount++;
    localAuto++;
    printf("demoStatic -> persistCount = %d, localAuto = %d\n", persistCount, localAuto);
}

int main() {
    extern int sharedGlobal;
    register int fastLoopIdx;

    printf("Extern sharedGlobal = %d\n", sharedGlobal);
    demoStatic();
    demoStatic();
    demoStatic();

    printf("Register loop values: ");
    for (fastLoopIdx = 1; fastLoopIdx <= 5; fastLoopIdx++) {
        printf("%d ", fastLoopIdx);
    }
    printf("\n");

    return 0;
}
