#include <stdio.h>

int main() {
    int marks[5];
    int sum = 0;
    float avg;

    // 1. User se 5 values input lena
    printf("5 subjects ke marks enter karein:\n");
    for(int i = 0; i < 5; i++) {
        printf("Subject %d: ", i + 1); // User ko 1 se 5 dikhane ke liye i+1
        scanf("%d", &marks[i]);        // '&' lagana bahut zaroori hai
    }

    // 2. Sum aur Print ek hi loop mein karna
    printf("\nAapke enter kiye gaye marks:\n");
    for(int i = 0; i < 5; i++) {
        printf("marks[%d] = %d\n", i, marks[i]);
        sum = sum + marks[i]; // Har mark ko sum mein jodna
    }

    // 3. Average nikalna
    avg = sum / 5.0; // 5.0 isliye taaki decimal (point) mein sahi answer aaye

    printf("\nTotal Marks = %d\n", sum);
    printf("Average = %.2f\n", avg); // %.2f se point ke baad 2 digits dikhenge

    return 0;
}
