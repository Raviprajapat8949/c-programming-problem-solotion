#include<stdio.h>
int main(){
    struct student{// user define data type
        int attendance;
        int roll;
        int marks;
        char grade;
 };
 struct student  names;
 names.attendance = 85;
 names.roll = 23;
 names.marks = 98;
 names.grade = 'A';

 printf("%d",names.roll );

 struct student names1;
 names1.attendance = 75;
 names1.roll = 8;
 names1.marks = 89;
 names1.grade = 'A';
 return 0; 
}
