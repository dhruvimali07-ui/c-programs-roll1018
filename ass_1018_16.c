// reverse words in string
#include <stdio.h>
#include <string.h>

int main() {
    char str[100], temp[100];
    int i, j, k;

    printf("Enter a string: ");
    gets(str); 
    int len = strlen(str);
    k = 0;

    printf("Reversed words:\n ");
    for (i = len - 1; i >= 0; i--) 
    {
        if (str[i] == ' ' || i == 0) 
        {
            if (i == 0)
            {
                j = 0;
                }
            else
            {
                j = i + 1;
                }
            while (str[j] != ' ' && str[j] != '\0') 
            {
                printf("%c", str[j]);
                j++;
            }
            if (i != 0)
            {
                printf(" ");
                }
        }
    }

    return 0;
}
