#include<stdio.h>
int largest(int a,int b){
    if(a>b){
        return a;
    }
    return b;
}
int main(){
    int a,b;
    printf("enter the numbers\n");
    scanf("%d%d",&a,&b);
    int result =largest(a,b);
    printf("largest=%d\n",result);
    return 0;
}