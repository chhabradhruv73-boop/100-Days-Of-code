#include <stdio.h>
#include <string.h>
int main() {
    char a[200],b[200],d[400];
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    a[strcspn(a,"\n")]=0;
    b[strcspn(b,"\n")]=0;
    if(strlen(a)!=strlen(b)) {
        puts("Not rotation");
        return 0;
    }
    strcpy(d,a);
    strcat(d,a);
    puts(strstr(d,b)?"Rotation":"Not rotation");
    return 0;
}
