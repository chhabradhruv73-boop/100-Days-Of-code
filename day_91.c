#include <stdio.h>
#include <string.h>
int main() {
    char s[200],out[200];
    int k=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i];i++)if(!strchr("aeiouAEIOU",s[i]))out[k++]=s[i];
    out[k]='\0';
    printf("%s",out);
    return 0;
}
