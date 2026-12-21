#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   WhiteSpace
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accepts a string and returns the count of whitespaces using recursion.
//  Date            :   13/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int WhiteSpace (char *str)
{
    static int iCount = 0;

    if (*str != '\0')
    {
        if (*str == ' ')
        {
            iCount++;
        }
        str++;

        WhiteSpace(str);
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

    iRet = WhiteSpace(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------------------------------------
//      Input String                            Output                      
//--------------------------------------------------------------------------------
//      HE llo WOr LD                           3
//      MARVE LLOUS info Systems LB 49          5
//--------------------------------------------------------------------------------  
//////////////////////////////////////////////////////////////////////////////////