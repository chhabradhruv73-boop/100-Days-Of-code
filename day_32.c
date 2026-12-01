#include <stdio.h>
int main() {
    long long n,r=0,x;
    scanf("%lld",&n);
    x=n;
    while(x>0) {
        r=r*10+x%10;
        x/=10;
    }
    printf("%s",n>=0&&n==r?"Palindrome":"Not palindrome");
    return 0;
}
