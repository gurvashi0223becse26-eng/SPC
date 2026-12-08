#include <stdio.h>

int main() {
    int a = 0, b = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    int N = 20, evenSum = 0;
    for (int i = 2; i <= N; i += 2) {
        evenSum += i;
    }
    printf("\n(b) Sum of even numbers till %d = %d\n", N, evenSum);

    printf("(c) Loop control output: ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 7) break;
        printf("%d ", i);
    }

    goto end_label;
    printf("Skipped via goto.");

end_label:
    printf("\nJumped cleanly to end_label using goto.\n");
    return 0;
}
