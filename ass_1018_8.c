// find the smallest of three number
#include<stdio.h>
int main()
{
  int a,b,c;
   printf("enter a first number :");
   scanf("%d",&a);
   printf("enter a second  number :");
   scanf("%d",&b);
   printf("enter a third number :");
   scanf("%d",&c);
    if(a<b && a<c)
    {
      printf("a largest number %d\n",a);
    }
    else if(b<a)
    {
     printf("a largest number %d\n",b);
    }
    else
    printf("a largest number %d\n",c);

  return 0;
}

