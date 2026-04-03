#include <stdio.h>                                                                                           
int main() 
{
  int count=0;
  int num;
  int i=1;
  printf("Enter any number: ");
  scanf("%d", &num);
  for(; i<=num; i++){
  if(num%i==0){
  count++;
  }
  }
  if(count==2){
  printf(":prime number");
  }else{
  printf("not a prime number");
  }
  return 0;
}