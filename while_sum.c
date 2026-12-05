#include<stdio.h>
int main() {
    int num;
    int sum = 0;
     printf("Enter  the Number(To close enter 0 ):\n");
     scanf("%d",&num);

     while (num != 0){
        sum = sum + num ;
        printf("Enter another number(or 0):");
        scanf("%d",&num);
     }
     printf("sum of all number = %d\n",sum);
     return 0;
    }
