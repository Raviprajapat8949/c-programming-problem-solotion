#include<stdio.h>
int main(){
    int arr[6] = {1,2,3,4,5,6};
    int x=3;
    int count = 0;
    // Loop 1: Count 
    for(int i=0;i<=5;i++){
        if(arr[i]>x)
            count++;
    }
    // Loop 2: Array print 
    printf("Array elements: ");
    for(int i=0;i<=5;i++){
        printf("%d ", arr[i]);
    }
    
    printf("\nCount of elements > %d: %d\n", x, count);
    return 0;
}