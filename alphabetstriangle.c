#include<stdio.h>
int nain(){
int n;
printf("Enter the number :");
scanf("%d",&n);
    for(int i=1;i<=n;i++){
int a=1;
for(int j=1; j<=i;j++){
      char ch= (char)(a+64); // ch=(char)65 -> 'A'
 printf("%c ", ch);   a++;  }
printf("\n");}
return 0;
}