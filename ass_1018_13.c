#include<stdio.h>
int main()
{
    int n,p,i;
    printf("enter square number number:\n");
    scanf("%d",&n);
    for(i=1;i<n;i++)
    {
        if(i*i==n)
        {
            p=1;
        }
    }
    if(p==1)
    {
        printf("%d is perfect square");
    }
    else
    {
        printf("%d is not perfect square");
    }
    
    return 0;
}
