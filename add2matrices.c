#include<stdio.h>
int main(){
    int a[2][2] = {{2,3},{5,6}};
    int b[2][2] ={{4,2},{6,2}};
    int c[2][2];
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            c[i][j] = a[i][j] + b[i][j];
        }
    }
 for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }

return 0;}