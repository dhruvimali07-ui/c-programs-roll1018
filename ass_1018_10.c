#include <stdio.h>
int main()
{
   int arr[100],i,n,pos;
   
 printf("enter the size of array :");
   scanf("%d",&n);
   if(n<0)
   {
    printf("aray size must be greater than 0");
   }
   printf("enter %delement of array:\n",n);
   for(i=0;i<n;i++)
   {
       scanf("%d",&arr[i]);
   }
   printf("enter the position of element:",n);
   scanf("%d",&pos);
   if(pos<1 || pos>n)
   {
       printf("invalid position please choice the valid procession [1ton]");
   }
   for(i=pos-1;i<n-1;i++)
   {
       arr[i]=arr[i+1];
       n--;
   }
   printf("area of the deletion  \n ");
   for(i=0;i<n;i++)
    printf("%d  ",arr[i]);
    printf("\n  ");
    return 0;
}
