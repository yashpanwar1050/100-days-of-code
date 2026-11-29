\\Print each character of a string on a new line.
#include <stdio.h>

int main(void) {
    char str[] = "hello world";
    int s = (sizeof(str) / sizeof(str[0])) - 1;
    for (int i = 0; i < s; i++) {
        printf("%c\n", str[i]);
    }
    return 0;
}