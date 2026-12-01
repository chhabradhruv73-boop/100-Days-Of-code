#include <stdio.h>
int main() {
    double u,b;
    scanf("%lf",&u);
    if(u<=100)b=u*5;
    else if(u<=200)b=100*5+(u-100)*7;
    else if(u<=300)b=100*5+100*7+(u-200)*10;
    else b=100*5+100*7+100*10+(u-300)*12;
    printf("Bill = %.2f",b);
    return 0;
}
