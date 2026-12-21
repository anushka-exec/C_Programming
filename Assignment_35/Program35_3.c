#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Small
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accepts a string and returns the count of lowercase characters using
//                      recursion.
//  Date            :   13/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Small (char *str)
{
    static int iCount = 0;

    if (*str != '\0')
    {
        if ((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;

        Small(str);
    }

    return iCount;
}


///////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////


int main()
{
    char arr[30] = {'\0'}; 
    int iRet = 0;

    printf("Enter String : ");
    scanf("%[^'\n']s", arr);

    iRet = Small(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------------------------------------
//      Input String                        Output                      
//--------------------------------------------------------------------------------
//      HElloWOrLD                          4
//      marveLLOUS INFOsystems              12
//--------------------------------------------------------------------------------  
//////////////////////////////////////////////////////////////////////////////////