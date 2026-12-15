
#include <stdio.h>

void minmax(int n[],int x,int *min,int *max){
     *min=n[0];
     *max=n[0];
    for(int i =0;i<x;i++){
        if(n[i]<*min){
            *min = n[i];
        }
        if(n[i]>*max){
            *max=n[i];
        }
    }
}
int main(){
    int n[5]={-6,2,3,4,10};
    int min,max;
    minmax(n,5,&min,&max);
    printf("lowest number=%d and highest number = %d\n",min,max);
    return 0;
}