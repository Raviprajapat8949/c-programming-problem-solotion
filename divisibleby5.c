#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
   // if(n%5==0){
       // printf("divisible by 5"); //absolute value is positive integer
  //  }
    //else{
       // printf("not divisible by 5");  n = n*(-1)
   // }
   if(n%4==0){printf("This year is leap year:");}
   else{printf("Not leap year:");}
    return 0;
}