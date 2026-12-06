#include <stdio.h>
int main(){
    int number,sum=0;
    for(number = 1;number<=100;number++){
        sum += number;
    }
    printf("the sum of the numbers from 1 to 100 is %d\n",sum);
    return 0;
}