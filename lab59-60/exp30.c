#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int len = (int)strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char tmp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = tmp;
    }
}

int main() {
    char s1[100] = "Chitkara";
    char s2[100] = "University";
    char copy[100];
    int choice;

    printf("Initial Strings: s1 = \"%s\", s2 = \"%s\"\n", s1, s2);
    printf("Menu: 1.strlen  2.strcpy  3.strcat  4.strcmp  5.strrev\n");

    for (choice = 1; choice <= 5; choice++) {
        printf("\nChoice %d -> ", choice);
        switch (choice) {
            case 1:
                printf("strlen(s1) = %zu, strlen(s2) = %zu\n", strlen(s1), strlen(s2));
                break;
            case 2:
                strcpy(copy, s1);
                printf("strcpy(copy, s1) -> copy = \"%s\"\n", copy);
                break;
            case 3:
                strcpy(copy, s1);
                strcat(copy, " ");
                strcat(copy, s2);
                printf("strcat result -> \"%s\"\n", copy);
                break;
            case 4:
                printf("strcmp(s1, s2) = %d\n", strcmp(s1, s2));
                break;
            case 5:
                strcpy(copy, s1);
                reverseString(copy);
                printf("strrev(s1) -> \"%s\"\n", copy);
                break;
        }
    }

    return 0;
}
