#include<stdio.h>
int main()
{
  int a,b;
  printf("Enter Two Number:");
  scanf("%d%d",&a,&b);
  if(a>b)
  {
      printf("Largest Number Is:%d",a);
      printf("Smallest Number Is:%d",b);
  }
  if(b>a)
  {
      printf("Largest Number Is:%d",b);
      printf("Smallest Number Is:%d",a);
  }
}
