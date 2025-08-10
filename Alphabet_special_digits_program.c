// WAP to find the total number of alphabet and digits and special characters in an array

#include<stdio.h>
#include<string.h>

int main()
{
    char S[50];
    int i, alphabet =0 , digits =0,special_character =0;

    printf("Enter the string : ");
    gets(S);

    for(i=0; S[i];i++)
    {
        if((S[i] >= 65 && S[i] <= 90) || (S[i] >= 97 && S[i] <= 122))
        {
        alphabet++;
        }
        else if (S[i] >= 48 && S[i] <= 57)
        {
            digits++;
        }
        else {
            special_character++;
        }
    }

    printf("Alphabet = %d\n", alphabet);
    printf("Digits = %d\n", digits);
    printf("Special Character = %d\n", special_character);

    return 0;
}