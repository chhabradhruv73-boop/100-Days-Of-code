#include <stdio.h>
#include <math.h>
int main() {
    int n,x,d=0,s=0;
    scanf("%d",&n);
    x=n;
    if(x==0)d=1;
    while(x) {
        d++;
        x/=10;
    }
    x=n;
    while(x) {
        s+=(int)pow(x%10,d);
        x/=10;
    }
    printf("%s",s==n?"Armstrong number":"Not Armstrong number");
    return 0;
}
