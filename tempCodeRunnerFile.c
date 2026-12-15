#include<stdio.h>
int main()
{
    int input[5], i, sum = 0;
    float average; // Decimal value ke liye float

    for (i = 0; i < 5; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &input[i]);
        sum = sum + input[i]; // Har number input hote hi sum mein jud jayega
    }

    average = sum / 5.0; // 5.0 likhne se sahi decimal average milega

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average); // %.2f se decimal ke baad 2 ank dikhenge

    return 0;
}
