//Remove all vowels from a string.
#include <stdio.h>

int main() {
    char str[] = "Aditya Nehra";
    int a = 0;
    printf("Original: %s\n", str);
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u' &&
            ch != 'A' && ch != 'E' && ch != 'I' && ch != 'O' && ch != 'U') {
            str[a] = ch;
            a++;
        }
    }
    str[a] = '\0';
    printf("New: %s\n", str);
    return 0;
}
