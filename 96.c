#include <stdio.h>  
int main() {
    int num, firstDigit, lastDigit, swappedNum;
    printf("Enter a number: ");
    scanf("%d", &num);
    lastDigit = num % 10;
    firstDigit = num;
    while (firstDigit >= 10) {
        firstDigit /= 10;
    }
    swappedNum = lastDigit * (num / 10) + firstDigit;
    printf("Number after swapping first and last digits: %d", swappedNum);
    return 0;
}
