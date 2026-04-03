#include <stdio.h>
#include <math.h>
int main() 
{
    float a, b, c, discriminant, root1, root2;
    float realPart;
    float imaginaryPart;

    printf("Enter coefficients a, b, c of the quadratic equation ax^2 + bx + c = 0:\n");
    printf("\n");
    printf("a: "); scanf("%f", &a);
    printf("b: "); scanf("%f", &b);
    printf("c: "); scanf("%f", &c);

    discriminant = b * b - 4 * a * c;
       
            root1 = (-b + sqrt(discriminant)) / (2 * a);
            root2 = (-b - sqrt(discriminant)) / (2 * a);
            printf("Roots are real and distinct.\n");
            printf("Root 1 = %.2f\n", root1);
            printf("Root 2 = %.2f\n", root2);
        
    return 0;
}