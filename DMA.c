#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr;
    ptr = malloc(sizeof(ptr));
    if(ptr==NULL)
    {
        printf("Memory not Allowed");
        return 0;
    }
    *ptr = 100;
    printf("%d", *ptr);
}