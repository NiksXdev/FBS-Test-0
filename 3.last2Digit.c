#include<stdio.h>
int main() {
    int num,rem=0;
    printf("Enter a number :");
    scanf("%d",&num);
    if(num>0) {
        rem=num%100;
    }
    printf("Last 2 digit of %d = %d",num,rem);
}