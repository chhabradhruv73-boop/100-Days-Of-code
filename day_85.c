#include <stdio.h>
int main() {
    char s[200];
    int n=0;
    fgets(s,sizeof(s),stdin);
    while(s[n]&&s[n]!='\n')n++;
    for(int i=0,j=n-1;i<j;i++,j--) {
        char t=s[i];
        s[i]=s[j];
        s[j]=t;
    }
    s[n]='\0';
    puts(s);
    return 0;
}
