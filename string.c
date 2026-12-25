#include<stdio.h>
#include<string.h>
int main() {
   // char str[] = "hello world";
    // int i=0;
    // while(str[i]!='\0'){
    //      //print ke different type -> arr[i], *(arr+i), *(i+arr),i[arr]
    // printf("%c", str[i]);
    // i++;     }
   // printf("%s", str);
   // puts("hello world");

   char str[40];
  // scanf("%s",str); only first word will be considered
  scanf("%[^\n]s",str);
//   gets(str); // will take the whole line as input
   printf("%s",str);

            return 0;
}