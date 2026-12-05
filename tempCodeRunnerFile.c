#include <stdio.h>

int main() {
    int number, sum = 0, digit;
    
    printf("Enter a number : ");
    scanf("%d", &number);
    +++++
    while (number != 0) {
        digit = number % 10;    // 1. आखिरी अंक निकालें
        sum = sum + digit;      // 2. अंक को sum में जोड़ें
        number = number / 10;   // 3. आखिरी अंक हटा दें
    }
    
    printf("Sum = %d\n", sum);  // फाइनल उत्तर लूप के बाहर प्रिंट करें
    return 0;
}
