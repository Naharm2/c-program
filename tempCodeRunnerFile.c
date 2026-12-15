#include<stdio.h>
int main()
{
    int num[5],i;
    for(i = 0; i < 5; i++){
        printf("Enter the number %d:",num,i);
        scanf("%d",&input[i]);
    }
   if (num[0] > num[1] && num[0] > num[2] && num[0] > num[3] && num[0] > num[4]){
        printf("The largest number is: %d",num[0]);
    }
    else if (num[1] > num[0] && num[1] > num[2] && num[1] > num[3] && num[1] > num[4]){
        printf("The largest number is: %d",num[1]);
    }
    else if (num[2] > num[0] && num[2] > num[1] && num[2] > num[3] && num[2] > num[4]){
        printf("The largest number is: %d",num[2]);
    }
    else if (num[3] > num[0] && num[3] > num[1] && num[3] > num[2] && num[3] > num[4]){
        printf("The largest number is: %d",num[3]);
    }
    else{
        printf("The largest number is: %d",num[4]);
    }
return 0;
}