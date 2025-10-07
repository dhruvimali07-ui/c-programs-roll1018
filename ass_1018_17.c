#include <stdio.h>

int main()
    {
    int n, i, flag = 0, rev = 0, temp, rem;
  
    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 2; i <= n/2; i++) 
    {
        if(n % i == 0) {
            flag = 1;
            break;
        }
    }

    temp = n;
    while(temp != 0)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp = temp / 10;
    }

    if(flag == 0 && n == rev)
    {
        printf("%d is a Prime Palindrome number.", n);
    }
    else
    {
        printf("%d is not a Prime Palindrome number.", n);
    }
    return 0;
}
