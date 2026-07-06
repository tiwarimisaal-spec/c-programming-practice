#include<stdio.h>
int countEvenOdd(int arr[],int size)
{
    //Declaration
    int odd = 0;
    int even = 0;

    for (int i = 0;i<size;i++)
    {
        if(arr[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    return even;
    return odd;
}
int main()
{
    int evenodd;int size;
    //input 
    printf("Enter the size");
    scanf("%d",&size);
    int arr[40];
    printf("Enter array elements");
    for(int i =0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    evenodd = countEvenOdd(arr,size);
    printf("The number of even and odd elemnts are%d ",evenodd);
}