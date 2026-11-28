// Write a program to input a character and check whether it is a vowel or consonant using if–else.

#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main() {
    char c;
    scanf(" %c",&c);
    c=tolower(c);
    if(c>='a'&&c<='z') printf("%s",strchr("aeiou",c)?"Vowel":"Consonant");
    else printf("Not an alphabet");
    return 0;
}
