#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[9] = {5,0,2,0,0,4,1,3,0};
int n=9;
    //method 1st
//int ans[9];
//int idx =0;
// for(int i=0;i<9;i++){
//     if(arr[i]!=0){
//         ans[idx] = arr[i];
//         idx++;
//     }
// }
// while(idx!=9){
//     ans[idx]= 0;
//     idx++;
// }
// for(int i=0;i<9;i++){
//     printf("%d ",ans[i]);
// }

// method 2nd
for(int i=0; i<n-1;i++){
    for(int j=0;j<n-1;j++){
        if(arr[j]==0){
            int temp =arr[i];
            arr[i]= arr[j];
            arr[j] = temp;
        }
    }
}
for(int i=0;i<9;i++){
  printf("%d ",arr[i]);
}
    return 0;
}