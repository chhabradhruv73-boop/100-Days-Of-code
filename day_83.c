#include <stdio.h>
#include <ctype.h>
int main() {
    char s[200];
    int v=0,c=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0;s[i];i++) {
        char x=tolower(s[i]);
        if(x>='a'&&x<='z') {
            if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')v++;
            else c++;
        }
    }
    printf("Vowels=%d Consonants=%d",v,c);
    return 0;
}
