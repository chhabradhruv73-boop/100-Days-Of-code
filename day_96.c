#include <stdio.h>
#include <string.h>
int main() {
    char s[500],w[100];
    int i=0,k=0;
    fgets(s,sizeof(s),stdin);
    while(1) {
        if(s[i]!=' '&&s[i]!='\n'&&s[i]!='\0')w[k++]=s[i];
        else {
            for(int j=k-1;j>=0;j--)putchar(w[j]);
            k=0;
            if(s[i]==' ')putchar(' ');
            else if(s[i]=='\n'||s[i]=='\0') {
                putchar('\n');
                break;
            }
        }
        i++;
    }
    return 0;
}
