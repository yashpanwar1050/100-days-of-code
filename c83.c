/*Write a program to input a character and check whether it is a vowel or consonant*/
#include <stdio.h>
int main() {
    char str[]="Aditya Nehra";
    int s =(sizeof(str)/sizeof(str[0]))-1, c=0, v=0;
    for (int i=0; i<s; i++){
        if (str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' ||str[i]=='u' || str[i]=='A' || str[i]=='E' || str[i]=='I' ||str[i]=='O' ||str[i]=='U'){
            v++;
        } else if(str[i]==' '){
            continue;
        }
        else {
            c++;
        }
    }
    printf("Number of vowels are %d\n", v);
    printf("Number of consonants are %d", c);
    return 0;
}