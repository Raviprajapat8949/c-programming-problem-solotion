#include<stdio.h>
int main(){
    int marks[10];
     for(int i=0; i<=9;i++){
printf("Enter element number %d\n",i+1);
scanf("%d",&marks[i]);
    }
    for(int i=9; i>=0; i--){
        printf("%d ",marks[i]);
    }
    //int marks[10] = {90,56,32,89,26,45,75,85,92,31};
//for(int i=0; i<10;i++){
       // if(marks[i]<35){printf("%d ",i );} }
    
return 0;
}