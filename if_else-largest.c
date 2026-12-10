#include<stdio.h>
int main() {
    int a , b , c ;
    printf ("enter the three numbers");
    scanf("%d%d%d",&a,&b,&c);
    if (a > b && a > c){
        printf(" A is the largest number");
    }
    else if ( b > a && b > c){
        printf("B is the largest number");

    }
    else if (c > a && c > b){
        printf("C is the greatest number");
    }
    else {
        printf("Two or all numbers are equal");
    }
    return 0;
}