#include <stdio.h>
int main() {
    int n,p=1,found=0;
    scanf("%d",&n);
    if(n<0)n=-n;
    while(n) {
        int d=n%10;
        if(d%2) {
            p*=d;
            found=1;
        }
        n/=10;
    }
    printf("Product=%d",found?p:0);
    return 0;
}
