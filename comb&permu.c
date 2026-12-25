#include<stdio.h>
int factorial(int x){
    int fact =1;
    for ( int i=2; i<=x; i++)
   { fact = fact*i;}
}
int combination(int n , int r){
    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
}
int main (){
    int n;
    printf("Enter n: ");
     scanf("%d",&n);
     int r;
     printf("Enter r: ");
    scanf("%d",&r);
int ncr = combination(n,r);
printf("%d",ncr); 
return 0;
}



// #include<math.h>
// int factorial(int x){
//     int fact =1;
//     for(int i=2;i<=x;i++){
//         fact =fact*i;
//     }
//     return fact;
// }
// int main(){
//     int n;
//     printf("Enter n: ");
//     scanf("%d",&n);
//     int r;
//     printf("Enter r: ");
//     scanf("%d",&r);
  
//  int  nfact = factorial(n);   // n!
// int  rfact = factorial(r);   //r!
// int nrfact = factorial(n-r);  //(n-r)!
// //for(int i=2;i<=n;i++){
//   //  nfact = nfact*i;}
// //for(int i=2; i<=r;i++){
//   //  rfact = rfact*i;
// //} for(int i=2;i<=n-r;i++){
//   //  nrfact = nrfact*i;}
// //int ncr = nfact/(rfact*nrfact);
// //int npr = nfact/nrfact;
// //printf("%d\n",ncr);
// //printf("d\n", ncr);
// int a = factorial(a);
// printf("%d",a);
// return 0;
// }