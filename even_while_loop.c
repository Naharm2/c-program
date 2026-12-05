#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Loop tab tak chalega jab tak num 1 ya usse bada hai
    while (num >= 1) {
        if (num % 2 == 0) {
            printf("%d is even\n", num);
        } else {
            printf("%d is odd\n", num);
        }
        num--; // num ki value ko 1 se kam karta hai
    }

    return 0;
}
