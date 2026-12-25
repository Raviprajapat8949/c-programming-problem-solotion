#include<stdio.h>
int main(){
int n;
printf("Enter a number : ");
scanf("%d",&n);
//n!= n*(n-1).....
int product = 1;
for( int i=1; i<=n; i++){ product = product*i;
printf("The factorial of %d is : %d\n",i,product);}
//printf("The factorial is : %d",product);
  return 0;
}