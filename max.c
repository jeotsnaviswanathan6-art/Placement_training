#include<stdio.h>
int main()
{
    int arr[4] = {69, 121, 59, 1100};
    int *p = arr;
    int max = *p;
    for (int i = 1; i < 4;i++)
    {
        if(max<*(p+i))
            max = *(p + i);
    }
    printf("%d", max);
}
