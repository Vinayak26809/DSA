// WAP to sort an array using insertion sort algorithm

#include<stdio.h>
# define size 10

void insertion_sort (int arr[],int n);

int main()
{
    int arr[size],i,n;
    printf("\n Enter the number of elements: ");
    scanf("%d",&n);
    printf("Enter the elements of an array :");

    for(i = 0 ; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    insertion_sort(arr,n);
    printf("\n The sorted array is: \n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
    return 0;
}


void insertion_sort(int arr[],int n)
{
    int i, temp, j;
    for (i = 1; i < n; i++) 
    {
        temp = arr[i];
        j = i - 1;

        /* Move elements of arr[0..i-1], 
        that are greater than key, 
        to one position ahead of 
           their current position */
        while (j >= 0 && arr[j] > temp) 
        {
            arr[j + 1] = arr[j];
            j --;
        }
        arr[j + 1] = temp;
    }
}