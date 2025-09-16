#include<stdio.h>

int main(){
    int num,count,sum,r;
    printf("Enter any digit:");
    scanf("%d",&num);
    count = num;
    while(num!=0){
        r=num%10;
        sum =sum*10+r;
        num = num/10;
    }
    if(count==sum){
        printf("It is a Palindrome.");
    }
    else{
        printf("Not a Palindrome.");
    }
    return 0;
}