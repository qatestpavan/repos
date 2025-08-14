#include <stdio.h>
int isPalindrome(int number)
{
    int originalNumber = number;
    int reversedNumber = 0;

    while (number > 0)
    {
        int digit = number % 10;
        reversedNumber = reversedNumber * 10 + digit;
        number /= 10;
    }
    if (originalNumber == reversedNumber)
        int main();
    {
        int num;
        printf("Enter a number: ");
        scanf_s("%d", &num);
        if (isPalindrome(num))
        {
            printf("%d is a palindrome.", num);
        }
        else
        {
            printf("%d is not a palindrome.", num);
        }
    }
}