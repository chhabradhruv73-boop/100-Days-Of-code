#include <stdio.h>
#include <ctype.h>
int main() {
    char a[200],b[200];
    int f[256]= {
        0
    }
    ,g[256]= {
        0
    }
    ,ok=1;
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    for(int i=0;a[i]&&a[i]!='\n';i++)if(!isspace((unsigned char)a[i]))f[(unsigned char)tolower(a[i])]++;
    for(int i=0;b[i]&&b[i]!='\n';i++)if(!isspace((unsigned char)b[i]))g[(unsigned char)tolower(b[i])]++;
    for(int i=0;i<256;i++)if(f[i]!=g[i])ok=0;
    puts(ok?"Anagrams":"Not anagrams");
    return 0;
}
