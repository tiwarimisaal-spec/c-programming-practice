
//Program to find length of a string without using strlen()
# include <stdio.h>
#include<string.h>
int main()
{
    //Declaration and Initialization
    int length = 0;
    char str[30];

    //Input of string
    printf("Enter a word or a sentence");
    frets(str,sizeof(str),stdin);

    //Loop to find length of string
    while(str[length]='/0')
    {
        length++;
    }
    //removing unnnecssaery spaces
    if(length > 0 && str[length - 1] =='\n');
    {
        length --;
    }
    //Printing length
    printf("The length of %c is %d",str,length);
}
