#include<stdio.h>
int main() {
    int factorial,number;
    printf("enter a number to find its factorial: ");
    scanf("%d",&number);
    factorial=1;
    while(number>0) {
        factorial=factorial*number;
        number--;

    }
    printf("factorial is %d",factorial);
    return 0;
}