#include <stdio.h>
int main(){
    int number,sum=0;
    for(number = 1 ; number<=100;number++){
        printf("%d\n",number);
        sum +=number;
    }
    printf("sum =%d\n",sum);
    return 0;
}