#include <stdio.h>
int main() {
    int n,a[101],x,p;
    scanf("%d",&n);
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    scanf("%d%d",&p,&x);
    if(p<0||p>n) {
        puts("Invalid position");
        return 0;
    }
    for(int i=n;i>p;i--)a[i]=a[i-1];
    a[p]=x;
    n++;
    for(int i=0;i<n;i++)printf("%d ",a[i]);
    return 0;
}
