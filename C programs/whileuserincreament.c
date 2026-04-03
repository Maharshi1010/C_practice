#include<stdio.h>
int main()
{
    int number;
    int i;
    printf("Enter any number: ");
    scanf("%d", &number);
    i=number;
    while(i>=0)
    {
     printf("%d\n", i);
     i=i - 2;
    }
    return 0;
}