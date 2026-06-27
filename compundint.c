#include<stdio.h>
#include<math.h>
 int main(){
    double pri_amount,rate,year,CI,amount;
    printf("enter the principal amount: ");
    scanf("%lf",&pri_amount);
    printf("enter the rate of interst: ");
    scanf("%lf",&rate);
    printf("enter the year: ");
    scanf("%lf",&year);

    amount=pri_amount*pow((1+rate/100),year);
    printf("%d",amount);
    CI=amount-pri_amount;
    printf("PRINT THE COMPOUND INT :%2f",CI);

 }
