#include <stdio.h>
#include <math.h>
int main()
{
    int a, b, c;
    int greaterNum;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    printf("Enter third number: ");
    scanf("%d", &c);

    if(a>b)
    {
      if(a>c)
      {
        printf("a is greater.\n");
      }else{
        printf("c is greater.\n");
      }
    }else{
        if(b>c){
            printf("b is greater.\n");
        }else{
            printf("c is greater.\n");
        }
    }
    return 0;
}
