#include<stdio.h>
#include<string.h>

void reverse_str(char arr[]){
    char temp;
    size_t length = strlen(arr);
    size_t left = 0;
    size_t right = length -1;
    while(left<right){
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }

}

int main(){
    char orig[] = "Hello";
    reverse_str(orig);

    printf("%s\n",orig);
    
}
