#include <stdio.h>
#include <math.h>

int main()
{
    int number;
    int i=2;
    printf("Enter any number: ");
    scanf("%d", &number);
    for(i;number>1;i++)
    {
        while(number%i==0)
        {
            printf("%d\n", i);
            number=number/i;
        }
    }
    return 0;
}
//ROLL NO: FIA24
//NAME: MAHARSHI YELE       