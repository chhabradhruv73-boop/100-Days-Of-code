#include <stdio.h>
int main() {
    char b[100];
    scanf("%99s",b);
    for(int i=0;b[i];i++) if(b[i]=='0')b[i]='1';
    else if(b[i]=='1')b[i]='0';
    printf("%s",b);
    return 0;
}
