// WAP to check whether the character is palindrome or not ?

#include<stdio.h>
#include<string.h>

int main()
{
    char name[20];
    int i,length;
    int flag = 0;

    printf("Enter the string: ");
    scanf("%s",&name);

    // Calculate the string length
    length = strlen(name);


    // Compare characters from the start and end of the string
    // and stop if a mismatch is found or the middle of the string is reached.
    for (i = 0 ; i < length / 2; i++)
    {
        if(name[i] != name[length - i - 1])
        {
            flag = 1;
            break;

        }
    }

    if (flag)
    {
        printf("%s is not a palindrome string ... \n",name);
    }
    else
    {
        printf("%s is a palindrome string ... \n",name);
    }
    return 0;
} 