#include <stdio.h>
int main() {
    int n,first,last,p=1,x;
    scanf("%d",&n);
    x=n;
    while(x>=10) {
        p*=10;
        x/=10;
    }
    first=x;
    last=n%10;
    if(p==1)printf("%d",n);
    else printf("%d", n-first*p-last+last*p+first);
    return 0;
}
