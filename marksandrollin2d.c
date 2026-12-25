#include<stdio.h>
int main(){
int arr[4][2] ={2,80,5,81,7,90,9,93};
for(int i=0;i<4;i++){
    for(int j=0;j<2;j++){
        printf("%d ",arr[i][j]);
    }
    printf("\n");
}
    return 0;
}