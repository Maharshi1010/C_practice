#include<stdio.h>
int main()
{
    float a, b;
    float sum, difference, product; float quotient;
    printf("ENTER TWO NUMBER: ");
    scanf("%f", &a);
    printf("ENTER SECOND NUMBER: ");
    scanf("%f", &b);
    sum = a+b;
    printf("The sum is %.2f\n.", sum);
    difference = a-b;
    printf("The difference is %.2f\n.", difference);
    product = a*b;
    printf("The product is %.2f\n.", product);
    quotient = a/b;
    printf("the quotient is %.2f.", quotient);

    return 0;
}
 //ROLL NO: FIA24
 //NAME: MAHARSHI YELE