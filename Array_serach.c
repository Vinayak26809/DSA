#include<stdio.h>
#define size 50

int find_element(int arr[],int n, int num)
{
    int i;
    for(i=0;i<n;i++)
    if(arr[i] == num)
    return i;
    return -1;  // Return -1 if the element is not found in array
}

int main()
{
    int arr[size],i,j,num,n;
    printf("Enter the number of elements in the array: ");
    scanf("%d",&j);
    printf("Enter %d elements in the array: ",j);
    for(i=0;i<j;i++)
    {
        scanf("%d",&arr[i]);
    }
    //n=sizeof(arr)/sizeof(arr[0]);
    printf("Enter the number to find from array: ");
    scanf("%d",&num);
    int pos = find_element(arr,n,num);
    if (pos == -1)
    {
        printf("Element not found");
    }
    else{
        printf("The element %d is at position %d\n",num,pos+1);
    }

    return 0;
}