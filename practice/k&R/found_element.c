#include<stdio.h>

int found_element(int x,int v[],int n){
    int low = 0;
    int high = n - 1;
    int mid ;
    while(low<=high){
        mid = (low+high)/2;
        if(x>v[mid]){
            low = mid + 1;
        }
        else if(x<v[mid]){
            high = mid - 1;

        }
        else{
            return mid;
        }
    }
    return -1;
}

int main(){
    int v[] = {1,2,3,4,5,6,7,8};
    int x = 5;
    int n = 8;
    int result = found_element(x,v,n);
    printf("%d\n",result);

}