#include<stdio.h>
int main(){
    int n;
    printf("Enter number of row:");
    scanf("%d",&n);
   int m;
    printf("Enter number of coloumb:");
    scanf("%d",&m);
    //********.... upto n times
    for(int i =1;i<=n; i++){// outer loop -> no fo lines
     for(int i=1;i<=m;i++) // inner loop -> no of stars in each lines
   {printf("*");}
printf("\n");}
    return 0;
}