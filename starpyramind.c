#include<stdio.h>
int main(){
int n;
printf("Enter the number :");
scanf("%d",&n);
int nst=1; //int nsp=n-1;
for(int i=1; i<=n;i++){
for(int k=1;k<=n-i;k++){//k=n-i -> nsp
printf(" ");} //nsp = nsp-1;
for(int j=1; j<=nst;j++){ //j=2i-1
printf("*");}
nst = nst+2;
printf("\n");}
return 0;
}