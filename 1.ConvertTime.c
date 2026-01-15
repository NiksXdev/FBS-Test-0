#include<stdio.h>
int main() {
    int hh,mm,ss,total;
    printf("Enter time in mm hh ss : ");
    scanf("%d%d%d",&hh,&mm,&ss);
    hh=hh*60; // 2 hour = 120 min
    printf("\n%d",hh);
    mm=(hh+mm)*60; // 53 min = 3180
    printf("\n%d",mm);
    printf("\n%d",ss);  
    total=mm+ss;
    printf("\nTotal sec = %d",total); // 10452
}