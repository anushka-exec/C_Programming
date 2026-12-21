#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Max
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accepts a number and returns the largest digit in it using recursion.
//  Date            :   13/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Max(int iNo)
{
    static int iMax = 0;
    int iDigit = 0;

    if(iNo > 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;

        Max(iNo);
    }

    return iMax;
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

    iRet = Max(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------------------------------------
//      Input           Output                      
//--------------------------------------------------------------------------------
//      87983           9
//      25741           7
//      124             4
//--------------------------------------------------------------------------------  
//////////////////////////////////////////////////////////////////////////////////