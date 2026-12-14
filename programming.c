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