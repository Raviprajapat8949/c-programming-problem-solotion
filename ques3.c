#include<stdio.h>
int main(){
    int n, sum = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n!= 0) {
        digit = n%10;
        if (digit % 2 == 0) {
            sum = sum + digit;
        }
        n = n / 10;
    }

    printf("The sum of even digits is %d\n", sum);
    return 0;
}