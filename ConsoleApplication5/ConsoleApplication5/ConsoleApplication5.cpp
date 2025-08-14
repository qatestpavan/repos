#include <stdio.h>
#include <math.h>

int isArmstrong(int num);

int main() {
    int number;

    // Input a number from the user
    printf("Enter a number: ");
    scanf_s("%d", &number);

    // Check if the number is Armstrong
    if (isArmstrong(number)) {
        printf("%d is an Armstrong number.\n", number);
    }
    else {
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;
}

// Function to check if a number is Armstrong
int isArmstrong(int num) {
    int originalNum, remainder, n = 0, result = 0;

    // Store the number in originalNum for later comparison
    originalNum = num;

    // Count the number of digits in num
    while (originalNum != 0) {
        originalNum /= 10;
        ++n;
    }

    // Reset originalNum to the original input number
    originalNum = num;

    // Calculate the result
    while (originalNum != 0) {
        remainder = originalNum % 10;
        result += pow(remainder, n);
        originalNum /= 10;
    }

    // Check if the result is equal to the original number
    if (result == num)
        return 1; // It is an Armstrong number
    else
        return 0; // It is not an Armstrong number
}
