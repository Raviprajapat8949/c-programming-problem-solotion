#include<stdio.h>
int main(){
    int a;
    printf(" Enter a number :");
scanf("%d",&a);
int b;
printf("Enter a number b:");
scanf("%d", &b);
                   //int temp;
  a = a + b;           //temp=a;
b = a - b;             //a=b;
 a = a - b;            //b=a;
                   //b=temp;
printf("The value of a is %d\n",a);
printf("The value of b is %d",b);

return 0;
}