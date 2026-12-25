#include<stdio.h>
int main(){
    int n; // Variable to store the input number
printf("Enter a number:");
scanf("%d",&n);
if(n%2==0) {// even 
printf("even number");
}
//if(n%2!=0){ // odd
   // printf("odd number");}
else{
    printf("odd number");
}
return 0;
}