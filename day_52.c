#include <stdio.h>
int main() {
    int rows[]= {
        1,4,3,4,3,4,1
    }
    ;
    int k=0;
    for(int i=0;i<7;i++) {
        for(int j=0;j<rows[i];j++)puts("*");
        if(i<6)puts("");
    }
    return 0;
}
