#include<stdio.h>
void england(){
    printf("You are in england\n"); // 6th
    return;  // 7th
}
void usa(){
    printf("You are in usa\n");   //4th
    england();  // calling england 5th
    return;  //8th
}
void india(){
    printf("You are in india\n"); // 2nd
    usa();    // calling usa  3rd
    return;     //9th
}
int main(){
    india();     // calling india  1st
    return 0;    //10th
}
// function work -> ek ke andar doosra , doosre ke andar teesra
// kaam ki baate ->  1= main() ek hi baar aata hai 
//    2= starts with main    , 3 = unlimited functions