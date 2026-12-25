#include<stdio.h>
int main(){
float n;
printf("Enter the number:");
scanf("%f",&n);
// 100 50 25 ....
float a=100;
for(int i=1; i<=0;i++){
    printf("%f ",a);
    a = a*(1/2);
}
return 0;
}