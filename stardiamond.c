#include<stdio.h>
int main(){
int n;
printf("Enter the number :");
scanf("%d",&n);
int nsp=n/2;
int nst=1;
int ml=n/2+1;
for(int i=1;i<=n;i++){
    for(int j=1; j<=nsp;j++){//space
        printf(" ");} 
for(int k=1; k<=nst;k++){  //stars
    printf("*");
    }
    if(i<ml){ nsp--;  
         nst+=2; 
    }
    else {nsp++; 
         nst-=2;}
 //middle line ->nsp=0, nst=n 
printf("\n");
}
return 0;
}