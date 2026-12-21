#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Reverse
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accepts a number and returns the reverse number of it using recursion.
//  Date            :   13/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Reverse(int iNo)
{
    static int iRev = 0;
    int iDigit = 0;

    if(iNo > 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;

        Reverse(iNo);
    }

    return iRev;
}


///////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////


int main()
{
    int iValue = 0; 
    int iRet = 0;

    printf("Enter Number : ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------------------------------------
//      Input           Output                      
//--------------------------------------------------------------------------------
//      523             325
//      054             45
//      9000            9
//      702             207
//--------------------------------------------------------------------------------  
//////////////////////////////////////////////////////////////////////////////////