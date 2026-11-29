
#include <stdio.h>

void printReverse(int n)
{
    if (n == 0)
        return;
    printf("%d", n % 10);
    printReverse(n / 10);
}

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Reverse of %d is ", num);
    printReverse(num);
    return 0;
}