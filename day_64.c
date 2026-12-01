#include <stdio.h>
int main() {
    char s[100];
    int f[10]= {
        0
    }
    ,best=0;
    scanf("%99s",s);
    for(int i=0;s[i];i++)if(s[i]>='0'&&s[i]<='9')f[s[i]-'0']++;
    for(int i=1;i<10;i++)if(f[i]>f[best])best=i;
    printf("Most frequent digit=%d",best);
    return 0;
}
