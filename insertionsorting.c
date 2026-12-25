#include<stdio.h>
int main(){
    // swapping from end till the element finds its position  
int arr[5] = {5,4,3,2,6};
int n= 5;
// insertion is stable
for(int i=1;i<=n-1;i++){
    int j=i;
    while(j>=1 && arr[j]<arr[j-1]){
        int temp = arr[j];
        arr[j] = arr[j-1];
        arr[j-1] = temp;
        //swap(arr[j],arr[j-1]);
        j--;
    }
}
for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
}
return 0;
}