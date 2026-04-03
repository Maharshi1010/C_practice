#include<stdio.h>

int main()
{
    float a, b, sum, diff, product, quotient,;
    char operators;
    
    printf("ENTER AN OPERATOR: ");
    scanf("%c", &operators);
    printf("\n");
    printf("ENTER TWO NUMBER: ");
    scanf("%f", &a);
    printf("ENTER SECOND NUMBER: ");
    scanf("%f", &b);
    
  if(operators== '+')
  {
      sum = a+b;
      printf("sum is %.2f", sum);
  }
  if(operators== '-')
  {
      diff = a-b;
      printf("difference is %.2f", diff);
  }
  if(operators== '*')
  {
      product= a*b;
      printf("product is %.2f", product);
  }
  if(operators== '/')
  {
     quotient= a/b;
     printf("quotient is %.2f", quotient);
  }
   return 0;
}