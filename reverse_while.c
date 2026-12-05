#include<stdio.h>
int main()
{
    int num ;
    int rem , reverse = 0;
    printf("Enter any number");
    scanf("%d",&num);
    while (num > 0){
        rem = num % 10;
        reverse = reverse * 10 + rem;
        num = num / 10;
    }
    printf("reverse number: %d\n",reverse);
    return 0;
}