//Find the first repeating lowercase alphabet in a string
#include <stdio.h>

int main() {
    char str[100];
    int i, j;
    printf("Enter a word: ");
    scanf("%s", str);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            for (j = 0; j < i; j++) {
                if (str[i] == str[j]) {
                    printf("First repeating lowercase letter: %c\n", str[i]);
                    return 0; 
                }
            }

        }
    }
    printf("No repeating lowercase letter found.\n");
    return 0;
}