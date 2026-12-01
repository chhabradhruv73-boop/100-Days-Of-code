#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    int n;
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    n=strlen(s);
    for(int i=0;i<n;i++) {
        for(int j=i;j<n;j++) {
            for(int k=i;k<=j;k++)putchar(s[k]);
            putchar('\n');
        }
    }
    return 0;
}
