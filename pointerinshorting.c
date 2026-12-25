#include<stdio.h>
int main(){
    // int n ;
    // scanf("%d",&n);
    // printf("Enter the number")
        int target= 8;
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int i=0;
    int j =9 ;   //j=n-1;
while(i<j){
    if(arr[i]+arr[j] == target){
        printf("%d\n", target);
        break;
    }
else if(arr[i] + arr[j] > target)
j--;
    else i++;
   }
   return 0;
}