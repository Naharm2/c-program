#include<stdio.h>
int main() {
    int i,j;
    while(1) {
        printf("Enter two numbers: ")   ;
        scanf("%d %d",&i,&j);
        while(i<=j) {
            printf("%d",i);
            i++;

        
        }
    }


return 0;
}