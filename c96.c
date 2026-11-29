#include <stdio.h>
int main() {
    char str[200];
    int start = 0, i = 0;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0') {
        if (str[i] == ' ' || str[i] == '\n') {
            int left = start;
            int right = i - 1;
            while (left < right) {
                char temp = str[left];
                str[left] = str[right];
                str[right] = temp;
                left++;
                right--;
            }
            start = i + 1;
        }
        i++;
    }
    printf("Result: %s", str);
    return 0;
}