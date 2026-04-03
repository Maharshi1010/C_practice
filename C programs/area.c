#include <stdio.h>

int main()
{
    int length;
    int breadth;
    printf("enter first number:", length);
    scanf("%d", &length);
    printf("enter second number:", breadth);
    scanf("%d", &breadth);
    int area = length*breadth;
    int parameter = 2*(length+breadth);
    printf("Area = %d\n", area);
    printf("Parameter = %d", parameter);
    return 0;
}