// Check if a string is a palindrome.
#include <stdio.h>
#include<string.h>
int main(void) {
    char str[] = "hello world";
    char str2[];
    strcpy(str2, str);
    int s = strlen(str)-1;
    for (int i = 0; i <= s; i++) {
        str[i]=str[s-1];
    }
    printf("%s", str);
    return 0;
}