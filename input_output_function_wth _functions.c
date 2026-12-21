#include <stdio.h>
int sum_of_3_digits(int);
int main(){
    int x,sum;
    printf("enter the number");
    scanf("%d",&x);
    sum=sum_of_3_digits(x);
    printf("\nsum of the number=%d",sum);
    return 0;
}
int sum_of_3_digits(int y){
    int d1,d2,d3;
    d1=y%10;
    y=y/10;
    d2=y%10;
    y=y/10;
    d3=y%10;
    return d1+d2+d3;
}