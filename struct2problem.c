#include<stdio.h>
#include<string.H>
int main(){
    struct Person{
        char name[50];
        int salary;
        int age;
    };
    struct Person a;
    a.salary = 50000;
    a.age = 28;
    strcpy(a.name,"raj");

    printf("%s\n",a.name);
printf("%d\n",a.age);
printf("%d\n",a.salary);

struct Person b;
b.age = 35;
b.salary = 60000;
 strcpy(b.name,"Ram");

 printf("%s\n",b.name);
printf("%d\n",b.age);
printf("%d\n",b.salary);


return 0;
}