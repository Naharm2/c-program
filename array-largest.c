#include<stdio.h>
int main()
{
    int num[5], i, max;

    // 1. User se input lena
    for(i = 0; i < 5; i++) {
        printf("Enter the number %d: ", i + 1);
        scanf("%d", &num[i]); // &input[i] ki jagah &num[i]
    }

    // 2. Pehle element ko sabse bada maan lena
    max = num[0];

    // 3. Baaki elements se compare karna
    for(i = 1; i < 5; i++) {
        if(num[i] > max) {
            max = num[i]; // Agar bada number mile toh max update karein
        }
    }

    printf("The largest number is: %d\n", max);

    return 0;
}
