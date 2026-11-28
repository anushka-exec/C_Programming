#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   CountCapital
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accepts a string and counts the number of capital characters.
//  Date            :   21/11/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int CountCapital (char *str)
{
    int iCount = 0;

    if(str == NULL)
    {
        return 0;
    }

    while(*str != '\0')
    {
        if ((*str >= 'A') && (*str <= 'Z'))
        {
            iCount++;
        }
        str++;
    }

    return iCount;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);

    iRet = CountCapital(Arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input                       Output                      
//------------------------------------------------------------
//      Marvellous Muilt OS         4
//      Logic Building              2
//      HELLO world                 5
//      chatGPT                     3
//      engineering                 0
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////