#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (tolower((unsigned char)ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("'%c' is a Vowel.\n", ch);
            break;
        default:
            if (isalpha((unsigned char)ch))
                printf("'%c' is a Consonant.\n", ch);
            else
                printf("'%c' is not an alphabet.\n", ch);
    }

    printf("\nEnter an integer: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1: printf("%d is Negative.\n", num); break;
                case 0: printf("The number is Zero.\n"); break;
            }
            break;
    }

    return 0;
}
