#include<stdio.h>
int main(){
int m;
printf("Enter the number of rows of matrices :");
scanf("%d",&m);
int n;
printf("Enter the number of columns of matrices :");
scanf("%d",&n);
int arr[m][n];
printf("\nEnter the elements of matrices :");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&arr[i][j]);
    }
}
// spiral printing
int minrow =0;
int maxrow = m-1;
int mincolumn =0;
int maxcolumn =n-1;
int tne = m*n;
int count = 0;
while(count<tne){
    for(int i=mincolumn;i<=maxcolumn && count<tne;i++){
        printf("%d ",arr[minrow][i]);
        count++;
    }
    minrow++;
    for(int i=minrow;i<=maxrow  && count<tne;i++){
        printf("%d ",arr[i][maxcolumn]);
        count++;
    }
    maxcolumn--;
    for(int i=maxcolumn;i>=mincolumn && count<tne;i--){
        printf("%d ",arr[maxrow][i]);
        count++;
    }
    maxrow--;
    for(int i=maxrow;i>=minrow  && count<tne;i--){
        printf("%d ",arr[i][mincolumn]);
        count++;
    }
    mincolumn++;
}
    return 0;
}