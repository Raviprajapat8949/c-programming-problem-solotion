#include<stdio.h>

int main(){
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    
    int arr[n-1];
    int sum = 0;
    
    printf("Enter %d elements (1 to %d with one missing):\n", n-1, n);
    
    // Input sum calculate
    for(int i = 0; i < n-1; i++){
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    

    int totalSum = n * (n + 1) / 2;
    
    // Missing element 
    int missingElement = totalSum - sum;
    
    printf("\nMissing element is: %d\n", missingElement);
    
    return 0;
}