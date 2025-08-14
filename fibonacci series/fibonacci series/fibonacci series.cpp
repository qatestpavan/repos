#include <stdio.h>
void main()
{
    int first = 0, second = 1, n, next;
    printf("Fibonacci Series:");
    scanf_s("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("%d, ", first);
        next = first + second;
        first = second;
        second = next;
    }
}