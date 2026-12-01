#include <stdio.h>
int main() {
    double l,b;
    scanf("%lf%lf",&l,&b);
    printf("Area=%g, Perimeter=%g",l*b,2*(l+b));
    return 0;
}
