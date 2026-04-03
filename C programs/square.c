#include <stdio.h>
#include <math.h>

int main()
{
    int number, square;
    printf("ENTER ANY NUMBER: ");
    scanf("%d", &number);

    square = number*number;
    
    printf("Square of %d is %d.", number, square);
    
    return 0;
}