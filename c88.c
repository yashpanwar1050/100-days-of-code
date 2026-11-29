// replace spaces with hyphens
#include <stdio.h>
#include <string.h>
int main() {
    char name[256];
    printf("Enter the string :- ");
    fgets(name, sizeof(name), stdin);
    printf("%s", name);
    for(int i=0; name[i] !='\0'; i++){
        if (name[i]==' '){
            name[i]='-';
        }
    }
    printf("%s", name);
    return 0;        
}