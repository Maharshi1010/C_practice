#include <stdio.h>
#include <math.h>

int main()
{
    float m, v;
    float e;
    float c;
    float mom;
    printf("Enter mass: ");
    scanf("%2f", &m);
    printf("Enter velocity: ");
    scanf("%2f", &v);

    c = 3* pow(10,8);

    mom= m*v;
    printf("Momentum is %2f\n", mom);

    e= mom*c*c;
    printf("e = %2f", e);

    return 0;

}