#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[50];
        float price;
        int noOfPages;
    };
struct book a;
strcpy(a.name,"maths");
a.noOfPages = 500;
a.price = 205.65;
printf("%s\n",a.name);
printf("%f\n",a.price);
printf("%d\n",a.noOfPages);


    return 0;
}