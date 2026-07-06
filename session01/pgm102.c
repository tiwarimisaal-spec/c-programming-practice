#include<stdio.h>
int findShortest(int arr[],int size)
{
    //Declaration
    int key;

    //Initialization
    key = arr[0];

    for (int i = 0;i<size;i++)
    {
        if(arr[i]<key)
        {
            key = arr[i];
        }
    }
    return key;
}
int main()
{
    int shortest;int size;
    //input 
    printf("Enter the size");
    scanf("%d",&size);
    int arr[40];
    printf("Enter array elements");
    for(int i =0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    shortest = findShortest(arr,size);
    printf("The shortest element is %d ",shortest);
}
