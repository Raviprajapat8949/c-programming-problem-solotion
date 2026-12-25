#include<stdio.h>
int main(){
    int a,b; //a>b
    printf("Enter dividend:");
    scanf("%d",&a);
 printf("Enter diviser:");
 scanf("%d",&b);
 int q=a/b;
 int r= a-b*q; // diviser*quatient+remainder = dividend
 printf("The remainder when %d is divided by %d is;%d" ,a,b,r);
 return 0;
 

}