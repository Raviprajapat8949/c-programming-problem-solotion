#include<stdio.h>
#include<string.h>
int main(){
    char str[] = "Hello world";
    char* ptr = &str[0];
   // printf("%p\n",&str);
   int i =0;
   while(*ptr!='\0'){
    printf("%c",*ptr);
    ptr++;
    i++;
   }
    return 0;
}