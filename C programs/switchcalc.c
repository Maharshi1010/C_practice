#include<stdio.h>

int main()
{
    float a, b;
    char operators;
    
    printf("ENTER AN OPERATOR: ");
    scanf("%c", &operators);
  
    printf("ENTER TWO NUMBER: ");
    scanf("%f", &a);
    printf("ENTER SECOND NUMBER: ");
    scanf("%f", &b);
    
    switch (operators)
    {
      case '+':
    printf("The sum is %.2f.\n", a+b);
    break;
    
    case '-':
    printf("The difference is %.2f.\n", a-b);
    break;
    
    case '*':
    printf("The product is %.2f.\n", a*b);
    break;
    
    case '/':
    printf("the quotient is %.2f.", a/b);  
    break;
    }
   return 0;
}