#include<stdio.h>
int main(){
//int arr[5] = {2,4,6,8,1};          // 5 box create ho gye
//arr[4]=100; // {2,4,6,8,100}
//arr[1]=1;   // {2,1,6,8,100}
//printf("%d",arr[4]);
//float arr[3]={2.1,3.4,4.2};
//printf("%f",arr[2]);
//char arr[4] ={'a' ,'r','p','k'};
//printf("%c", arr[3]);
int arr[3];
printf("Enter 1st element:");
scanf("%d",&arr[0]);     //array -> index will be 0 to (n-1) n=size
printf("Enter 2nd element:"); // size = element=n
scanf("%d",&arr[1]);              // array -> declaration = []
printf("Enter 3rd element:");
scanf("%d",&arr[2]);
printf("%d",arr[2]);
return 0;
}