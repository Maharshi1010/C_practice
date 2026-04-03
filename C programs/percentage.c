#include<stdio.h>
int main()
{
    float a;
    printf("enter the  marks obtained: ");
    scanf("%f", &a);
    float b;
    printf("enter total marks: ");
    scanf("%f", &b);
    printf(" percentage is : %f", (a/b)* 100);
    
    return 0;
}