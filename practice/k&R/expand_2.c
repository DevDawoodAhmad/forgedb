#include<stdio.h>
#include<string.h>

void expand(char s1[],char s2[]){
    int i , n ,start,end;
     int check =0;
    n = strlen(s1);
    for (i =0;i<n; i++){
        if(s1[i]>= 'a' && s1[i] <= 'z' && check ==0){
             start = s1[i] - 'a';
             check = 1;
        }
        else if(s1[i]>= 'a' && s1[i] <= 'z' && check ==1){
            end = s1[i] - 'a';

        }

    }
    i =0;
    while(start<=end){
        s2[i++] = start + 'a';
        start++;
    }
}

int main(){
    char s1[] = "a-s";
    char s2[50];
    expand(s1,s2);
    printf("%s\n",s2);

}