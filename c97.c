#include <stdio.h>
int main() {
    char name[] = "robert downey junior";
    int i = 0;
    printf("Initials: ");
    if (name[0] != '\0') {
        char first = name[0];
        if (first >= 'a' && first <= 'z') {
            first = first - 32;
        }
        printf("%c.", first);
    }
    while (name[i] != '\0') {
        if (name[i] == ' ' && name[i + 1] != '\0') {
            char next = name[i + 1];
            if (next >= 'a' && next <= 'z') {
                next = next - 32;
            }
            printf(" %c.", next);
        }
        i++;
    }
    printf("\n");
    return 0;
}
