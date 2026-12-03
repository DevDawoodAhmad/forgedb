#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<limits.h>


int main(){
    char line[1000];
    int max = INT_MIN;
    int min = INT_MAX;
    int count = 0;
    

    while(fgets(line,sizeof(line),stdin) != NULL){

        line[strcspn(line,"\n")] = '\0';
    
        if(strcmp(line,"done")==0){
            break;
        }
        int currentNum  = atoi(line);
        count++;
        if(currentNum>max){
            max = currentNum;
        }
        if(currentNum<min){
            min = currentNum;
        }

        
    }
    if(count>0){
            printf("max is: %d , min is: %d",max,min);
        }
        else{
            printf("user have not entered anything yet");
        }
}