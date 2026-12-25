#include<stdio.h>
#include<string.h>
int main(){
// such direct initialisation using pointers results in a read only memory
//allocation of character arrays and hence , cause undefined behavior when we try to change the individual characters
char* ptr = "Hello world";
ptr ="physics wallah";
printf("%s\n",ptr);

    return 0;
}