#include<stdio.h>
int reverseArray(int arr[],int size)
{
    for(int i = size - 1;i >= 0;i--)
    {
        printf("%d",arr[i]);
    }
}
int main()
{
    int size;
    printf("Input size");
    scanf("%d",&size);

    int arr[40];
    printf("enter array elemnts");
    for(int i = 0;i<size;i++)
    {
        scanf("%d",arr[i]);
    }
    printf("Reversed array");
    reverseArray(arr,size);
    return 0;
    
}