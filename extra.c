// code to find the largest number among three numbers.
#include <stdio.h>
int main(){
int a,b,c;
printf("enter the three numbers\n");
scanf("%d%d%d",&a,&b,&c);
if(a>b&&a>c){
    printf("%d is the largest number\n",a);
}
else if(b>a&&b>c){
    printf("%d is the largest number\n",b);

}
else{
    printf("%d is the largest number\n",c);
}

#include <stdio.h>
int main(){
    int number;
    printf("The even numbers from 1 - 20 are\n");
    for(number =2;number<=20;number++){
        if(number%2==0){
            printf("%d\n",number);
        }
    }
    return 0;
}