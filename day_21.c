#include <stdio.h>
int main() {
    int m;
    scanf("%d",&m);
    switch(m) {
        case 1:puts("January - 31");
        break;
        case 2:puts("February - 28/29");
        break;
        case 3:puts("March - 31");
        break;
        case 4:puts("April - 30");
        break;
        case 5:puts("May - 31");
        break;
        case 6:puts("June - 30");
        break;
        case 7:puts("July - 31");
        break;
        case 8:puts("August - 31");
        break;
        case 9:puts("September - 30");
        break;
        case 10:puts("October - 31");
        break;
        case 11:puts("November - 30");
        break;
        case 12:puts("December - 31");
        break;
        default:puts("Invalid month");
    }
    return 0;
}
