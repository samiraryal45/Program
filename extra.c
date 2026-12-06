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
#include <stdio.h>
int main(){
    int n;
    printf("enter the number which you want the multiplication table of:\n");
    scanf("%d",&n);
    printf("The multiplication table of %d is as following:\n",n);
    for(int i = 10;i>=1;i--){
        printf("%d * %d = %d\n",n,i,n*i);
    }
    return 0;
}
#include<stdio.h>

int main(){
    int n;

    printf("How many rows of stars do you want?\n");
    scanf("%d",&n);

    // Upper half
    for(int i=0; i<n; i++){

        for(int k=0; k<n-i-1; k++){
            printf(" ");
        }

        for(int j=0; j<2*i+1; j++){
            printf("*");
        }

        printf("\n");
    }

    // Lower half
    for(int i=n-2; i>=0; i--){

        for(int j=0; j<n-i-1; j++){
            printf(" ");
        }

        for(int k=0; k<2*i+1; k++){
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
#include <stdio.h>
int main(){
    int number,sum=0;
    for(number = 1;number<=100;number++){
        sum += number;
    }
    printf("the sum of the numbers from 1 to 100 is %d\n",sum);
    return 0;
}
#include<stdio.h>
int main(){
    int number=1;
    while(number<=50){
        if(number%2==0){
          printf("%d\n",number);
        }
        number++;
    }
}
#include<stdio.h>
int main(){
    int number=1;
    do{
        printf("%d\n",number);
        number++;
    }while(number<=10);
    return 0;
}
#include<stdio.h>
int main(){
    int number;
    printf("enter the number which you want the multiplication table of:\n");
    scanf("%d",&number);
    for(int i = 1;i<=10;i++){
        printf("%d * %d = %d \n",number,i,number*i);
    }
    return 0;
}
#include<stdio.h>
int main(){
    int rows;
    printf("enter how many number of rows do you want\n");
    scanf("%d",&rows);

    for(int i =0; i<rows;i++){
        for(int k =0 ;k<rows-i-1;k++){
            printf(" ");
        }
        for(int j = 0 ;j<2*i+1;j++){
            printf("*");
        }
        printf("\n");
    }
}
