#include<stdio.h>
int main(){
    int r;
    printf("Enter the number of raws:");
    scanf("%d",&r);
    int c;
    printf("Enter the number of columns:");
    scanf("%d",&c);
int arr[r][c];     // r*c total elements
// int arr[0][0] =1;
// int arr[0][1] =2;
// int arr[1][0] =3;
// int arr[1][1] =4;
for(int i=0;i<r;i++){
    for(int j=0; j<c;j++){
        scanf("%d",&arr[i][j]);
    }
}
for(int i=0;i<r;i++){
    for(int j=0; j<c;j++){
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}

    return 0;
}