#include<stdio.h>
int main()
{
    int arr7[5] = {12, 67, -8, 19, 69};
    int *left = arr7;
    int *right = arr7 + 4;
    while(left<right)
    {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
    int *pointer= arr7;
    for (int i = 0; i < 5;i++)
    {
        printf("%d ", *(pointer+ i));
    }
}