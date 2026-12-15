#include<stdio.h>
int  main(){
    int a=25;
    int *b=&a;
    printf("%d\n",&a);
    printf("%d\n",*b);
   *b=10;
    // printf("%d\n",b);
    // return 0;
}