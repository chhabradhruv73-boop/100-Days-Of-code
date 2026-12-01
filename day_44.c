#include <stdio.h>
int main() {
    int n;
    double s=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)s+=(2.0*i-1)/(2.0*i);
    printf("%.6f",s);
    return 0;
}
