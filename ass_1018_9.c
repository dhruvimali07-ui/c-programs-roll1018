//find the second largest element in an array

#include <stdio.h>

int main()
 {
  int arr[100],i,n;
  int max1,max2;
  printf("enter the number of element");
  scanf("%d",&n);
  printf("enter %d the element:\n" , n);
  for(i=0;i<n;i++)
  {
      scanf("%d",&arr[i]);
       
   } 
   if(n<2)
   {
      printf("array mast have  at least two element:\n");
   }
   if(arr[0]>arr[1])
   {
       max1=arr[0];
       max2=arr[1];
   }
   else
  {  
      max1=arr[1];
      max2=arr[0];
  }
  for(i=2;i<n;i++)
  {
  if(arr[i]>max1)
  { 
     max2=max1;
     max1=arr[i];
  }
  else if(arr[i]>max2)
  { 
      max2=arr[i];
  }
  }
  printf("the second largest number:%d \n",max2);
    return 0;
 }




