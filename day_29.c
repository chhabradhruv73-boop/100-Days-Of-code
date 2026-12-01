#include <stdio.h>
int main() {
    int n;
    unsigned long long f=1;
    scanf("%d",&n);
    if(n<0) puts("Invalid");
    else {
        for(int i=2;i<=n;i++)f*=i;
        printf("%llu",f);
    }
    return 0;
}
