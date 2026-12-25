#include<stdio.h>
int main(){
    int arr[7]= {1,3,5,7,12,14,19};
    int max =arr[0];   
for(int i=0; i<=6;i++){
    if(max<arr[i]){
        max = arr[i];
    }
}
printf("%d ",max);
return 0;
}