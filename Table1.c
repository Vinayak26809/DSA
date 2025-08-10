#include <stdio.h>
int main()
{
    int i =1, number;
    printf("Enter the number :");
    scanf("%d",&number);
    do{
        printf("%d \n", (number*i));
        i++;

    }while(i<=10);
    return 0;
}