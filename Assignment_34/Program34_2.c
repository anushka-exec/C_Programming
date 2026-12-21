#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Sum
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accepts a number and returns the summation of its digits using recursion.
//  Date            :   12/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Sum(int iNo)
{
    static int iDigit = 0;
    static int iSum = 0;

    if(iNo > 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
        
        Sum(iNo);
    }

    return iSum;
}


///////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter a number : ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);
    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------------------------------------
//      Input           Output                      
//--------------------------------------------------------------------------------
//      879             24
//      506             11
//      346             13
//      99              18
//--------------------------------------------------------------------------------  
//////////////////////////////////////////////////////////////////////////////////