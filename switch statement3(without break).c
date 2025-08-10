#include<stdio.h>
int main()
{
    int num=0;
    printf("Enter the number:");
    scanf("%d",&num);
    switch(num)
    {
        case 10:
        printf("number is equal to 10\n");
        case 50:
        printf("number is equal to 50\n");
        case 100:
        printf("number is equal to 100\n");

        default:
        printf("number is not equal to 10,50 or 100");

    }
    return 0;
}