#include<stdio.h>
int main()
{
    float salary;
    float bonus_amount;
    int year;
    float final_salary;
    scanf("%f", &salary);
    scanf("%d", &year);
    printf("_____________Employee Detail____________\n");
    if(year>10)
    {
        bonus_amount = salary * 0.20;
        printf("Basics salary:%f\n", salary);
        printf("Bonus amount=%f\n", bonus_amount);
    }
    else if(year>=5&&year<10)
    {
        bonus_amount = salary * 0.10;
        printf("Basics salary:%f\n", salary);
        printf("Bonus amount=%f\n", bonus_amount);
    }
    else
    {
        bonus_amount = salary * 0.50;
        printf("Basics salary:%f\n", salary);
        printf("Bonus amount=%f\n", bonus_amount);
    }
    final_salary = salary + bonus_amount;
    printf("Final salary:%.2f\n", final_salary);
}