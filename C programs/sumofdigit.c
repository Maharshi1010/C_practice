#include<stdio.h>
#include<math.h>

int main()
{
    int number;
    int sum;
    sum = 0;
    printf("Enter any number: ");
    scanf("%d", &number);

    while(number>0)
    {
        sum = sum + number%10;
        number= number/10;
    }
    printf("the sum of the digit is %d", sum);
    return 0;
}