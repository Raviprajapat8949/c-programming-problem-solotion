#include<stdio.h>
int main(){
int n;
printf("Enter a number:");
scanf("%d",&n);
//if(n%5==0){if(n%3==0){
//  printf("The number is divisible by both");}
//else{printf("The number is not divisible by both");}
//}
//else{printf("The number is not divisiblr by both");}

//if(n%5==0 || n%3==0){
 // if(n%15!=0){
// printf("The number is divisible by 5 or 3 but not 15"); }
//else{printf("The number is divisible by 15");} }
// else{printf("the number is  notdivisible by 3 or 5");}

if((n%5==0 || n%3==0) && n%15!=0){printf("The number is divisible by 3 or 5 but not 15");}
else{printf("The number is not matching the required condition");}
//n=2; assigning,update
 // n==3 true or false
 // conditions (==,>,<, <=,>=)

 return 0;
}