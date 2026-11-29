#include <stdio.h>

int main()
{
    int i, fact = 1, n;

    printf("Enter a number: ");
    scanf("%d", &n); // Store the input in 'n' instead of 'i'

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial = %d", fact);
    return 0;
}