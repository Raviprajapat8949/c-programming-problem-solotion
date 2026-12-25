#include<stdio.h>
int main(){
int n;
    printf("Enter the number of rows of 1st matrix:");
    scanf("%d",&n);
 int m;   
    printf("Enter the number of columns of 1st matrices:");
    scanf("%d",&m);
    int arr[n][m];
     printf("\nEnter the elements  of 1st matrices:");
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    // wave printing
    for(int i=0;i<n;i++){
        if(i%2==0){
            for(int j=0;j<m;j++){
                printf("%d ",arr[i][j]);
            }
        }
        else{
            for(int j=m-1;j>=0;j--){
                printf("%d ",arr[i][j]);
            }
        }
        printf("\n");
    }
return 0;
}