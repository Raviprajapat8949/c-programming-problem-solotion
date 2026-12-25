#include<stdio.h>
int main(){
    //int i = 2*3/4+4/4+8-2+3/8;
//printf("%d",i);

int i =2,j=3,k,l;
float a, b;    // data typr = int(%d) ,float(%f) , char(%c) , boolean(%bool)
k = i/j*j;     // this operation is left to right in generly.
l = j/i*i;
a = i/j*j;
b = j/i*i;
printf("k = %d\n",k);
printf("l = %d\n",l);   
printf("a = %f\n",a);
printf("b = %f\n",b);
return 0;

}