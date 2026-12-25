#include<stdio.h>
int main(){
   int n;  // logical opretar && ,||
   printf("Enter the number:");
   scanf("%d",&n);
  // if(n>99 &&n<1000){printf("It is a three digit number");}
   //else{printf("It is not three digit number");}
   //if(n%5==0 && n%3==0){printf("It is divisible by both");}
   //else{printf(" it is not divisible by both");}
   if(n%5==0 || n%3==0){printf("yhe number divisible by 5 or 3");}
   else{printf("Not divisible by 5 or 3");}

   return 0;
}