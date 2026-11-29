// count frequency of given character in a string
#include <stdio.h>
#include <string.h>
int main() {
    char name[256], c;
    int s=0;
    printf("Enter the string :- ");
    fgets(name, sizeof(name), stdin);
    printf("%s", name);
    printf("Enter the character :-");
    scanf("%c", &c);
    for(int i=0; name[i] !='\0'; i++){
        if (name[i]==c){
            s++;
        }
    }
    printf("The frequency of the given character is :- %d\n", s);
    return 0;        
}