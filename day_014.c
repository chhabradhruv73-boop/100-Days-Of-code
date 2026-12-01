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
