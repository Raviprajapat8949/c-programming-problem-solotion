#include<stdio.h>
int main(){
    int l; //length
    printf("Enter the length:");
    scanf("%d",&l);
   int b; // breadth
   printf("Enter the breadth:");
   scanf("%d",&b);
   int a = l*b;
   int p = 2*(l+b);  // perimeter
if(a>p){printf("Area is greater than perimeter");}
if(a==p){printf("Area is equal perimeter");}
if(p>a){printf("Area is less than perimeter");}
  
   return 0;
}