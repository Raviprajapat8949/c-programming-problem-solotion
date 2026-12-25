#include<stdio.h>
int main(){
    //1st matrix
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

//2nd matrix
int p;
    printf("Enter the number of columns of 2nd matrices:");
    scanf("%d",&p);
    int q;
    printf("Enter the number of rows of 2nd matrices:");
    scanf("%d",&q);
int brr[p][q];
     printf("\nEnter the elements  of 2nd matrices:");
     for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    if(m!=p){
        printf("The matrices cannot be multiplied");
    }
    else{
        int result[n][q];
        for(int i=0;i<n;i++){
            for(int j=0;j<q;j++){
                result[i][j]=0;
                for(int k=0;k<m;k++){
                    result[i][j]+=arr[i][k]*brr[k][j];
                }
            }
        }
        printf("\n");
        printf("\nThe result of matrix multiplication is:\n");
        for(int i=0;i<n;i++){
            for(int j=0;j<q;j++){
                printf("%d ",result[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}