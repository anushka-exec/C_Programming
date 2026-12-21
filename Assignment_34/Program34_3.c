#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Strlen
//  Input           :   String
//  Output          :   Integer
//  Description     :   Accepts a string and returns the number of characters in it using recursion.
//  Date            :   12/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Strlen (char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;

        Strlen(str);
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
    int iRet = 0;
    char arr[20] = {'\0'};

    printf("Enter String : ");
    scanf("%[^'\n']s", arr);

    iRet = Strlen(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------------------------------------
//      Input                   Output                      
//--------------------------------------------------------------------------------
//      Hello                   5
//      assignments             11
//--------------------------------------------------------------------------------  
//////////////////////////////////////////////////////////////////////////////////