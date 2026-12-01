#include <stdio.h>
int main() {
    int a,b,x,y,t;
    scanf("%d%d",&a,&b);
    x=a;
    y=b;
    while(y) {
        t=x%y;
        x=y;
        y=t;
    }
    if(x<0)x=-x;
    printf("LCM=%d",x? (a/x)*b:0);
    return 0;
}
