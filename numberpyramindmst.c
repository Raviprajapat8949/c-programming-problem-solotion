#include<stdio.h>
int main(){
int n;
printf("Enter the number of lins :");
scanf("%d",&n);
for(int i=1;i<=n;i++){
    for(int q=1;q<=n-i;q++){ //space ke liye
        printf(" ");
}
for(int j=1;j<=i;j++){ // number triangle ke liye
    printf("%d",j);
} int a = i-1;     //extra 
for(int k=1;k<=i-1;k++){
    printf("%d",a);
    a--;
}
printf("\n");
}
    return 0;
}