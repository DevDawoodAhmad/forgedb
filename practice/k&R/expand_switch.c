#include<stdio.h>

void expand(char s[],char t[]){
    int i ,j;
    for(i=0,j=0;s[i];i++){
        switch(s[i]){
            case '\t':
             t[j++] = '\\';
             t[j++] = 't';
             break;
            case '\n':
             t[j++] = '\\';
             t[j++] = 'n';
             break;
            case ' ':
             t[j++] = ' ';
             break;
            default:
             t[j++] = s[i];
             break;

        }
    }
    t[j] = '\0';
}

int main(){
    char t[100];
    char s[] = "Hello\t World\n";
    expand(s,t);
    printf("%s",t);
    

}