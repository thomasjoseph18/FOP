#include<stdio.h>;
int find_sum(int a, int b, int c);
int find_average(int a, int b, int c);
int main(){
    printf("the sum of the three numbers= %d\n",find_sum(10,20,30));
    printf("the average of 3 numbers= %d",find_average(10,20,30));
}
int find_sum(int a, int b, int c){
    return a+b+c;
}
int find_average(int a, int b, int c){
    return (a+b+c)/3;
} 
