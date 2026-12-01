#include <stdio.h>
#define PI 3.141592653589793
int main() {
    double r;
    scanf("%lf",&r);
    printf("Area=%.2f, Circumference=%.2f",PI*r*r,2*PI*r);
    return 0;
}
