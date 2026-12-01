#include <stdio.h>
int main() {
    double cp,sp,p;
    scanf("%lf%lf",&cp,&sp);
    if(cp<=0) {
        puts("Invalid cost price");
        return 0;
    }
    if(sp>cp) {
        p=(sp-cp)*100/cp;
        printf("Profit = %.2f%%",p);
    }
    else if(sp<cp) {
        p=(cp-sp)*100/cp;
        printf("Loss = %.2f%%",p);
    }
    else puts("No profit, no loss");
    return 0;
}
