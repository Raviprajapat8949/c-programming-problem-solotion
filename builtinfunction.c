#include<stdio.h>
#include<string.h>
int main(){
    //char* str = "ravi kumhar";
//int x = strlen(str);
//printf("%d",x);

// char s1[11] = "ravi kumhar";
// char s2[11];
// strcpy(s2,s1);
// s2[0] ='k';
// printf("%s",s2);

//  char s1[] = "ravi ";
// char s2[] = 'kumhar';
//  strcat(s1,s2);
//  printf("%s",s1);

char str[20] = "kumhar";
printf("%s\n",str);
for(int i=6; i>=2;i--){
    str[i+1] = str[i];
}
str[2] = 'p';
printf("%s", str);
return 0;}