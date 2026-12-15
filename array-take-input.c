#include<stdio.h>
int main()
{
    int input[5], i;
    for (i =0 ; i<5; i++)
    {
        printf("Enter the value for input[%d]: ", i);
        scanf("%d", &input[i]);
    }
    for (i =0 ; i<5; i++)
    {
        printf("Value at input[%d]: %d\n", i, input[i]);
    }
    return 0;
}