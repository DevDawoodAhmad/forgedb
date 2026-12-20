#include<stdio.h>

void shell(int v[],int n){
    int gap,i,j,temp;
    for(gap = n/2;gap >0; gap = gap/2){
        for(i = gap;i<n;i++){
            for(j = i - gap; j>=0 && v[j]>v[j+gap];j = j - gap){
                temp = v[j];
                v[j] = v[j+gap];
                v[j+gap] = temp;

            }

        }

    }
}

int main(){
    int v[] = {1,3,4,2,9,8,6,5,7};
    int n = 9;
    printf("original array\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    shell(v,n);
    printf("shell sort\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

}