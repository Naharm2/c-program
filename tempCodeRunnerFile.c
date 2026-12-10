#include<stdio.h>
int main() {
            
    int number ;
    printf("Enter the  number : \n");
    scanf("%d", &number);
    if(number > 0) {
        printf("this is your positive number  %d",number);

    }
    else if (number < 0){
        printf("this is your negative number %d",number);
    }
    else if(number == 0 ){
        printf("this is your number zero %d  ",number   );

    }
    else{
        printf("Not valid Number");
    }
  return 0;
}