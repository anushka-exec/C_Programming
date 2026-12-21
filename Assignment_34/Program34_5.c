#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Mult
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accepts a number and returns the product of its digits using recursion.
//  Date            :   12/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Mult (int iNo)
{
    static int iProd = 1;
    static int iDigit = 0;

    if(iNo > 0)
    {
        iDigit = iNo % 10;
        iProd = iProd * iDigit;
        iNo = iNo / 10;

        Mult(iNo);
    }

    return iProd;
}


///////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------------------------------------
//      Input           Output                      
//--------------------------------------------------------------------------------
//      523             30
//      346             72
//      105             0
//--------------------------------------------------------------------------------  
//////////////////////////////////////////////////////////////////////////////////