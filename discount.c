#include<stdio.h>
int main()
{
    float amount,discount;
    float discount_amount;
    float final_amount;
    scanf("%f", &amount);
    if(amount<1000)
    {
        printf("No discount");
    }
    else if(amount>=1000&&amount<=4999)
    {
        printf("Sample output 1\n");
        printf("Discount=%%20\n");
        discount_amount = amount * 0.50;
    }
    else if(amount>=5000&&amount<=9999)
    {
        printf("Sample output 2\n");
        discount = 0.10;
        printf("Discount=%%10\n");
        discount_amount = amount * 0.10;
    }
    else 
    {
        printf("Sample output 3\n");
        printf("Discount=%%20\n");
        discount_amount = amount * 0.20;
    }
    printf("Discount Amount:%.2f\n", discount_amount);
    final_amount = amount - discount_amount;
    printf("Final Amount:%.2f\n",final_amount);
}