#include<stdio.h>
int main(){
int x=4,y,z;   //(x-- = x=x-1; post)  , (--x = x=x-1; pre)
y=--x; z=x--;  //(x++ = x=x+1; post incriment)  , (++x = x=x+1; preincriment)
printf("\n%d %d %d", x,y,z);
return 0;
}