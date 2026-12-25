#include<stdio.h>
int main(){
//int x=3; float y= 3.0;
//if(x==y) 
//printf("\n x and y are equal");
//else
//printf("\n x and y are not equal");

int x = 3, y, z;
y = x = 10;
z = x < 10;
printf("\nx = %d y = %d z = %d",x,y,z);
return 0;

}