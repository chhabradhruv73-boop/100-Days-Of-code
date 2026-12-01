#include <stdio.h>
#include <limits.h>
int main() {
    int n,a[100],mx=INT_MIN,sec=INT_MIN;
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        scanf("%d",&a[i]);
        if(a[i]>mx) {
            sec=mx;
            mx=a[i];
        }
        else if(a[i]>sec&&a[i]!=mx)sec=a[i];
    }
    if(sec==INT_MIN)puts("No second largest element");
    else printf("Second largest=%d",sec);
    return 0;
}
