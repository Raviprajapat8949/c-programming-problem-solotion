#include<stdio.h>
int main(){
int n;      // break stetament use  to terminate
printf("Enter the number:");  //prime number = n or 1
scanf("%d",&n);    // composite number = more than two factors
int a =0;
for(int i=2;i<=n-1;i++){
    if(n%i==0){
        // i is a factor of n
        //printf("The given number is composite\n");
       a = 1;
        break;
    }
}
if(n==1)printf("1 is neither prime nor composite");
else if(a==0) printf("The given number is prime\n");
else printf("The given number is composite\n");

return 0;
}