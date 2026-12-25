#include<stdio.h>
int power(int a , int b){
        if(b==0)   return 1;               //int x =1;
                        //for(int i=1; i<=b;i++){
                       // x=x*a;}

return   a*power(a, b-1);                   }
int main(){
int a; 
printf("Enter the base :");
scanf("%d",&a);
int b;
printf("Enter the power :");
scanf("%d",&b);
int p = power(a,b);
printf("%d raised the power %d is %d", a, b, p);
return 0;
}