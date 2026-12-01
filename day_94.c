#include <stdio.h>
#include <string.h>
int main() {
    char s[500],best[100]="",word[100];
    int i=0,k=0;
    fgets(s,sizeof(s),stdin);
    while(1) {
        if(s[i]!=' '&&s[i]!='\n'&&s[i]!='\0')word[k++]=s[i];
        else {
            word[k]='\0';
            if(k>strlen(best))strcpy(best,word);
            k=0;
            if(s[i]=='\0'||s[i]=='\n')break;
        }
        i++;
    }
    printf("Longest word=%s",best);
    return 0;
}
