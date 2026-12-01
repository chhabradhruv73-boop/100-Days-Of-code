#include <stdio.h>
#include <ctype.h>
int main() {
    char c;
    scanf("%c",&c);
    if(isupper(c)) printf("Uppercase alphabet");
    else if(islower(c)) printf("Lowercase alphabet");
    else if(isdigit(c)) printf("Digit");
    else printf("Special character");
    return 0;
}
