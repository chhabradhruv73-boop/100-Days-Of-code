#include <stdio.h>
int main() {
    char s[200];
    int start=1;
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i];i++) {
        if(start&&s[i]!=' '&&s[i]!='\n') {
            putchar(s[i]);
            start=0;
        }
        if(s[i]==' ')start=1;
    }
    return 0;
}
