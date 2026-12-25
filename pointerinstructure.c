#include<stdio.h>
typedef int* pointer;
int main(){
    int x=4, y=6;
    //int* a,b; -> int*a and int b
pointer a =&x , b =&y;
printf("%p\n", a);
printf("%p\n", b); 
    return 0;
}