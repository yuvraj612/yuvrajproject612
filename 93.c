#include <stdio.h>

int main() 
{
    int n, i = 1;
    int fact = 1;  // Added 'int' data type declaration

    printf("Enter a number: ");
    scanf("%d", &n);

    while (i <= n) 
    {
        fact = fact * i;
        i++;
    }

    printf("Factorial = %d", fact);
    return 0;
}