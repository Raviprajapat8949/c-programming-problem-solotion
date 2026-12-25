#include<stdio.h>
int main(){
int a=5;          // *x = 7; a is changed
int* x =&a;      // int* -> int ka address store hota h
int** y = &x;    //int** -> double pointer -> int* ka address store krta h
printf("%p\n",x); //%p se address print ke liye
printf("%p\n",&x);     // *x -> meaning h ki x ke andar jiska bhi addres h usko print ya show krna or us addres ke variable ko change kr skte h 
return 0;        // %p -> print address
}