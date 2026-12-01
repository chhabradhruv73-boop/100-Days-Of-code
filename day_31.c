#include <stdio.h>
int main() {
    unsigned int n;
    scanf("%u",&n);
    if(n==0) {
        puts("0");
        return 0;
    }
    int b[32],i=0;
    while(n) {
        b[i++]=n%2;
        n/=2;
    }
    while(i--)printf("%d",b[i]);
    return 0;
}
