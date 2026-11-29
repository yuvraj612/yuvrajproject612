#include <stdio.h>
int main ()
{
    int num,first,last,temp,divisor=1;

    printf("Enter a number:");
    scanf("%d",&num);

    last= num%10;
    temp=num;

    while(temp>=10){
     temp=temp/10;
     divisor=divisor*10;
    }

    first=temp;

    num=num-first*divisor-last;
    num=num+last*divisor+first;

    printf("Number after swapping=%d",num);
    return 0 ;
}