/* WAP to enter the n numbers in an array . Redisplay the
array with elements being sorted in ascending order*/

#include <stdio.h>
# define MAX 20
void main()
{
    int num[MAX];
    int i, j, temp, n;
    printf("enter number of elements in an array: ");
    scanf("%d", &n);
    printf("Enter the elements: \n");
    for (i = 0; i < n; ++i)
    {
        scanf("%d", &num[i]);
    }

    for (i = 0; i < n; ++i){
        for (j = i + 1; j < n; ++j)
        {
            if (num[i] > num[j])
            {
                temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }
        }
    }
    printf("The numbers in ascending order is: \n");
    for (i = 0; i < n; ++i){
        printf("%d\t", num[i]);
    }
}