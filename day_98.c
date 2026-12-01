#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    int i=0,start=1,last=0;
    fgets(s,sizeof(s),stdin);
    for(i=0;s[i];i++)if(s[i]==' '||s[i]=='\n')last=i;
    for(i=0;i<last;i++)if(start&&s[i]!=' ') {
        putchar(s[i]);
        start=0;
    }
    else if(s[i]==' ')start=1;
    if(last>0) {
        putchar(' ');
        for(i=last+1;s[i]&&s[i]!='\n';i++)putchar(s[i]);
    }
    return 0;
}
