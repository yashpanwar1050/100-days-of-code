// toogle case
#include <stdio.h>
#include <string.h>
int main() {
    char name[256];
    printf("Enter the string :- ");
    fgets(name, sizeof(name), stdin);
    printf("%s", name);
    for(int i=0; name[i] !='\0'; i++){
        if (name[i]>='a' && name[i]<='z'){
            name[i]-=32;
        } else if (name[i]>='A' && name[i]<='Z'){
            name[i]+=32;
        }
    }
    printf("%s", name);
    return 0;        
}