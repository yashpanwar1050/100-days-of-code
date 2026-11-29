#include <stdio.h>
int main() {
    char name[] = "robert downey junior";
    int i = 0;
    int last_space_idx = -1;
    while (name[i] != '\0') {
        if (name[i] == ' ') {
            last_space_idx = i;
        }
        i++;
    }
    printf("Result: ");
    if (name[0] != '\0' && name[0] != ' ') {
        char first = name[0];
        if (first >= 'a' && first <= 'z') first -= 32; 
        printf("%c. ", first);
    }
    i = 0;
    while (i < last_space_idx) {
        if (name[i] == ' ' && name[i + 1] != ' ') {
            char next = name[i + 1];
            if (next >= 'a' && next <= 'z') next -= 32; 
            printf("%c. ", next);
        }
        i++;
    }
    if (last_space_idx != -1) {
        int j = last_space_idx + 1;
        char surname_first = name[j];
        if (surname_first >= 'a' && surname_first <= 'z') surname_first -= 32;
        printf("%c", surname_first);
        j++;
        while (name[j] != '\0') {
            printf("%c", name[j]);
            j++;
        }
    }
    printf("\n");
    return 0;
}