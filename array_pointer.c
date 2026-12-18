#include<stdio.h>
int main()
{
    int a = 10, b = 20, c = 30;
    int *ptr[3];
    ptr[0] = &a;
    ptr[1] = &b;
    ptr[2] = &c;
    printf("%d\n", *ptr[0]);
    printf("%d\n", *ptr[1]);
    printf("%d\n", *ptr[2]);

printf("\n");
int arr2[8] = {67, 89, 90, 54, 312, 12, 59, 1100};
int *p = arr2;
int oddcount = 0, evencount = 0;
for (int i = 0; i < 8;i++)
{
    if(*(p+i)%2==0)
    {
        evencount++;
    }
    else
    {
        oddcount++;
    }
}
printf("%d\n", evencount);
printf("%d\n", oddcount);
printf("\n");
int arr[4] = {69, 121, 59, 1100};
    int max = *p;
    for (int i = 1; i < 4;i++)
    {
        if(max<*(p+i))
            max = *(p + i);
    }
    printf("%d", max);
}