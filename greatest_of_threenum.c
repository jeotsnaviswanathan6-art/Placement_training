#include<stdio.h>
int main()
{
    float a, b, c;
    scanf("%f %f %f", &a, &b, &c);
    if(a>b)
    {
        if(a>c)
        {
            printf("A is greater");
        }
        else
        {
            printf("C is Greater");
        }
    }
    else
    {
        if(b>c)
        {
            printf("B is Greater");
        }
        else
        {
            printf("C is greater");
        }
    }
}