// Reverse a string
#include <stdio.h>

int main(void) {
    char str[] = "hello world";
    int s = (sizeof(str) / sizeof(str[0])) - 1;
    for (int i = s-1; i>=0; i--) {
        printf("%c", str[i]);
    }
    return 0;
}