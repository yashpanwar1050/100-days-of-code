#include <stdio.h>

int main(void) {
    char str[256];
    int s = 0;
    int d = 0;
    int sc = 0;
    int a = 0;
    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch == '\n') {
            continue;
        }
        if (ch == ' ' || ch == '\t') {
            s++;
        }
        else if (ch >= '0' && ch <= '9') {
            d++;
        }
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            a++;
        }
        else if (ch >= 33 && ch <= 126) {
            sc++;
        }
    }
    printf("\n--- Character Counts ---\n");
    printf("Spaces:             %d\n", spaces);
    printf("Digits:             %d\n", digits);
    printf("Special Characters: %d\n", special_chars);
    printf("Alphabets:          %d\n", alphabets);
    return 0;
