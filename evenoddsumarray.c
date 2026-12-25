#include<stdio.h>
int main(){
    int arr[7] = {1,2,3,4,5,6,7};
    int sumEven =0;     // even=index at place  0 2 4 6 
    int sumOdd =0;      // odd=index at place  1 3 5 
    for(int i=0;i<=6;i++){
        if(i%2==0){
            sumEven += arr[i];
        }
        else{
            sumOdd += arr[i];
        }
    }
int result = sumEven - sumOdd;
printf("%d ",result);
return 0;
}