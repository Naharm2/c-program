#include<stdio.h>
int main()
{
    int marks[5];
    int i;
    for (i=0;i<5;i++)
    {
        printf("Enter marks of student %d: ",i+1);
        scanf("%d",&marks[i]);

    }
    return 0;
    
}