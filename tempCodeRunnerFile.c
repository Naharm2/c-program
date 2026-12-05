#include<stdio.h>
int main() {
    int digitcount = 0, othercount = 0;
    char c;
    printf("Enter a number aur a character: ");
    while ((c = getchar()) != '\n\') {
     if (c >= '0' && c <= '9') {
        digitcount++;
     }else{
        othercount++;

     }

     
 printf("Number of digits: %d\n", digitcount);
 printf("number of other characters: %d\n", othercount);
    return 0;   
}