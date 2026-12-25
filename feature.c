#include<stdio.h>
#include<string.h>
int main(){
        typedef struct pokemon{
        int hp;
        int speed;
        int attack;
        char name[15];
        char tier;
        }pokemon;
        pokemon a, b,c;
        a.attack = 100;
        a.hp = 90;
        a.speed = 80;
        a.tier = 'G';
        strcpy(a.name,"Ravi");

        // b.attack = a.attack;
        // b.hp = a.hp;
        // b.speed = a.speed;
        // b.tier = a.tier;
        // strcpy(b.name ,a.name);

b=a; // deep copy
c=a;
printf("%s",b.name);    
return 0;
}