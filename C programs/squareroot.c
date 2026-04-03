#include <stdio.h>
#include <math.h>
int main(){
    int number;
    printf("enter any number\n");
    scanf("%d", &number);
    float squareroot = sqrt(number);
    printf("the square root of %d is %f\n", number, squareroot);
    return 0;
}