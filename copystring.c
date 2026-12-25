#include<stdio.h>
#include<string.h>
int main(){
    char s1[] ="hello ravi";
    //char* s2 = s1; // s2 is a shallow copy
    //s1[0] = 'd';
    //printf("%s",s2);
    //deep copy
    char s2[] ="hello ravi";
    //s2[0] = 'd'
printf("%p\n",s1);
printf("%p\n",s2);
    return 0;
}