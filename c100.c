#include <stdio.h>
#include <string.h>
int main(void) {
    char str[100];
    printf("Enter a string: ");
    if (scanf("%99s", str) != 1) {
        return 1;
    }
    int n = strlen(str);
    printf("\nAll Substrings:\n");
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            for (int k = i; k <= j; k++) {
                putchar(str[k]);
            }
            putchar('\n');
        }
    }
    return 0;
}