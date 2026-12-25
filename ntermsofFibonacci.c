#include<stdio.h>
int main(){
int n;
printf("Enter a number :"); // fibonacci series m 1st and 2nd ko 1 assume krana hai
scanf("%d",&n);
int a=1, b=1, sum =1;
for(int i=1; i<=n-2;i++){sum=a+b; a=b; b=sum;
printf("The %dth fibbonacci is %d\n",n ,sum);}

 return 0;
}