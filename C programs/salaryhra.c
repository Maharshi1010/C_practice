#include <stdio.h>
#include <math.h>
 
 int main()
 {
   float n, hra, da, gs;
   printf("Enter the value of bs: ");
   scanf("%d", &bs);

   hra = (20*bs)/100;
   printf("hra = %d\n", hra);
   
   da = (150*bs)/100;
   printf("da = %d", da);

   gs = bs+hra+da;
   printf("gs = %d", gs);

   return 0;
 }