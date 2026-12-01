#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200];
    int sp=0,d=0,sc=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i]&&s[i]!='\n';i++) {
        if(s[i]==' ')sp++;
        else if(isdigit(s[i]))d++;
        else if(!isalnum((unsigned char)s[i]))sc++;
    }
    printf("Spaces=%d Digits=%d Special=%d",sp,d,sc);
    return 0;
}
