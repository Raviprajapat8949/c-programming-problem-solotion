#include<stdio.h>
int main(){
    for(int i =1; i<=100;i++){
       if(i%2!=0){// even
        continue; // continue meaning = skip karo itretion round ko
         }   printf("%d ",i);
    }
  return 0;
}