#include <stdio.h>

int main() {
    int number, originalnumber, reversed = 0, digit;

    printf("Enter a number : ");
    scanf("%d", &number);

    originalnumber = number; // Save the original input

    while (number != 0) {
        digit = number % 10;
        reversed = reversed * 10 + digit; // Build the reverse starting from 0
        number = number / 10;
    }

    printf("The reverse of the number is : %d\n", reversed);

    // Compare the original number with the reversed number
    if (originalnumber >= 0 && originalnumber == reversed) {
        printf("%d is a palindrome.\n", originalnumber);
    } else {
        printf("%d is not a palindrome.\n", originalnumber);
    }

    return 0;
}
