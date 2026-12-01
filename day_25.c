#include <stdio.h>
int main() {
    double a,b;
    char op;
    scanf("%lf %c %lf",&a,&op,&b);
    switch(op) {
        case '+':printf("%g",a+b);
        break;
        case '-':printf("%g",a-b);
        break;
        case '*':printf("%g",a*b);
        break;
        case '/':if(b)printf("%g",a/b);
        else puts("Division by zero");
        break;
        case '%':printf("%d",(int)a%(int)b);
        break;
        default:puts("Invalid operator");
    }
    return 0;
}
