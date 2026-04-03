#include <stdio.h>
#include <math.h>

int main()
{
    float m, v;
    float momentum;
    printf("Enter mass: ");
    scanf("%2f", &m);
    printf("Enter velocity: ");
    scanf("%2f", &v);

    momentum = m*v;
    printf("Momentum is %2f\n", momentum);

    return 0;

}