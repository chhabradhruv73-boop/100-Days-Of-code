#include <stdio.h>
int main() {
    char s[200],c;
    int n=0;
    fgets(s,sizeof(s),stdin);
    scanf(" %c",&c);
    for(int i=0;s[i];i++)if(s[i]==c)n++;
    printf("Frequency=%d",n);
    return 0;
}
