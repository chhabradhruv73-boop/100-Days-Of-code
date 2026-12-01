#include <stdio.h>
int main() {
    int n,a[100],p=0,ng=0,z=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        scanf("%d",&a[i]);
        if(a[i]>0)p++;
        else if(a[i]<0)ng++;
        else z++;
    }
    printf("Positive=%d Negative=%d Zero=%d",p,ng,z);
    return 0;
}
