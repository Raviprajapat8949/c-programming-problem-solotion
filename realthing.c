#include<stdio.h>
int main(){
    int a = 10;
    if(3+2%5)
       printf("This works\n");    // any number except 0 , any character except null character and any non null pointer is considered as true in c language.
    if(a == 10)
       printf("Even this works\n");
    if(-5)
       printf("Surprisingly even this works\n");
    if('a'){
       printf("hello");
    }

    return 0;
}