#include<stdio.h>
int main(){
int a,b,c;
printf("Enter the 1st number:");
scanf("%d",&a);
printf("Enter the 2nd number:");
scanf("%d",&b);
printf(" Enter the 3rd number:");
scanf("%d",&c);
if(a>b){
    if(a>c)printf("%d is greatest",a);
    else printf("%D is greatest",c); //a<c -> b<a<c
}
else{  //b>a 
    if(b>c) printf("%d is greatest",b);
    else //c>b -> a<b<c
    printf("%d is greatest",c);
}
  return 0;
}
