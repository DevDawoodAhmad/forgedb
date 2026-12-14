#include<stdio.h>

int stod(char s[]){
    int i,sign;
    int n;
    for(i = 0;s[i] == ' '|| s[i] == '\t' || s[i] == '\n';i++);
    sign = 1;
    if(s[i]== '+' || s[i] == '-'){
        sign = (s[i++] == '+')?1:-1;
    }
    for(n =0;s[i]>='0' && s[i] <= '9';i++){
        n = n *10 + s[i] -'0';

    }
    return (sign*n);
}
int main(){
    char s[] = "1234";
    int result = stod(s);
    printf("%d\n",result);
}