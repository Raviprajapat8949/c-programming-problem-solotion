#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter 1st side:");
    scanf("%d",&a);
    printf("Enter the2nd side:");
    scanf("%d",&b);
    printf("Enter the 3rd side:");
    scanf("%d",&c);
    if((a+b)>c && (b+c)>a && (c+a)>b){printf(" valid triangle ");}
    else{printf("  invalid tringle ");}
    return 0;
}