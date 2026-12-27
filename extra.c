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
        for(int k =0 ;k<i;k++){
            printf(" ");
        }
        for(int j = 0 ;j<2*(rows-i)-1;j++){
            printf("*");
        }
        printf("\n");
    }
}

#include <stdio.h>
void square(int n){
    printf("Square = %d\n",n*n);
}
int main(){
    int number;
    printf("enter a number which you want the square of\n");
    scanf("%d",&number);
    square(number);
    return 0;
}
#include <stdio.h>

int square(int n) {
  return n*n;
}

int main() {
    int number, result;

    printf("Enter a number: ");
    scanf("%d", &number);

    result = square(number);

    printf("Square = %d", result);

    return 0;
}
#include <stdio.h>
int maximum(int a,int b){
    int max;
    if(a>b){
        max = a;
    }
    else{
        max = b;
    }
    return max;
}
int main(){
    int a,b;
    printf("enter two numbers to find out the greater one\n");
    scanf("%d%d",&a,&b);
    int result = maximum(a,b);
    printf("The greater number is %d\n",result);
    return 0;
}
#include <stdio.h>
int main(){
    table();
    return 0;
}
 void table(){
    int number;
    printf("enter a number which you want the multiplication table of\n");
    scanf("%d",&number);
    for(int i = 1;i<=10;i++){
        printf("%d*%d=%d\n",number,i,number*i);
    }
 }
 #include<stdio.h>
int square(){
    int number;
    printf("enter a number to find its square\n");
    scanf("%d",&number);
    int square=number*number;
    return square;
    
}
int main(){
   int result= square();
   printf("square = %d\n",result);
   return 0;
}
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
#include<stdio.h>
float add(float a ,float b){
    return a+b;
}
float substraction(float a ,float b){
    return a-b;
}
float multiply(float a,float b){
    return a*b;
}
float division(float a ,float b){
    return a/b;
}
int main(){
    float a,b;
    printf("enter two numbers to perfom different operations\n");
    scanf("%f%f",&a,&b);
    printf("%.2f + %.2f = %.2f\n",a,b,add(a,b));
    printf("%.2f - %.2f = %.2f\n",a,b,substraction(a,b));
    printf("%.2f * %.2f = %.2f\n",a,b,multiply(a,b));
  if(b != 0){
    printf("%.2f / %.2f = %.2f\n",a,b,division(a,b));
}
else{
    printf("Division by zero is not allowed.\n");
}
  return 0;
}
#include<stdio.h>
int main(){
    char s[100];
    int length=0;
    printf("enter a string\n");
    scanf("%[^\n]",s);
    while(s[length] !='\0' && s[length] != '\n'){
        length++;
    }
    int left=0;
    int right = length-1;
    while(left<right){
        char temp = s[left];
        s[left]=s[right];
        s[right]=temp;
        left++;
        right--;
    }
    printf("reversed:%s\n",s);
}
#include<stdio.h>
int main(){
    char s[100];
    int length=0;
    printf("enter a string\n");
    scanf("%99s",s);
    while(s[length] !='\0' && s[length] != '\n'){
        length++;
    }
    int left=0;
    int right = length-1;
    while(left<right){
     if(s[left]==s[right]){
        printf("palindrome\n");
     }
     else{
        printf("not a palindrome number");
     }
        left++;
        right--;
    }
    // printf("reversed:%s\n",s);
}

#include<stdio.h>
int  main(){
    int a=25;
    int *b=&a;
    printf("%d\n",a);
    printf("%d\n",*b);
   *b=10;
    printf("%d\n",b);
    return 0;
}
void swap(int *x,int *y){
    int temp = *x;
       *x = *y;
       *y= temp;
}
int main(){
    int a,b;
    printf("enter the values of a and b\n");
    scanf("%d%d",&a,&b);
    printf("Before swapping a=%d   b=%d\n",a,b);
    swap(&a,&b);
    printf("After swapping a=%d   b=%d\n",a,b);

}
    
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
#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

int main() {
    Point p1 = {1, 2};
    Point p2={4,6};
    printf("(%d,%d)and(%d,%d)\n",p1.x,p1.y,p2.x,p2.y);

    // your code: set p2.x to 4 and p2.y to 6

    // your code: print both points like (1, 2) and (4, 6)

    return 0;
}
#include<stdio.h>
int main(){
 char s[100];
 int  count=0,i=0;
    printf("enter a string\n");
    scanf("%[^\n]",s);
    while(s[i] !='\0'){
    if(s[i] =='a'||s[i] =='e'||s[i] =='i'||s[i] =='o'||s[i] =='u'){
        count++;
    }
    i++;
}
    printf("the count of vowel letters is %d\n",count);
    printf("%s\n",s);
    
}
#include<stdio.h>
int main(){
    char a[100];
    int count = 0,i=0;
     printf("enter a string\n");
     scanf("%99s",&a);
     while(a[i]!='\0'){
        count++;
        i++;
     }
     printf("no of letter is %d\n",count);
     if(i%2==0){
        printf("even\n");
     }
     else{
        printf("odd\n");

     }
     printf("%s\n",a);
}



#include<stdio.h>
int main(){
   char c = 'm';
   printf("%i\n",c);
}

