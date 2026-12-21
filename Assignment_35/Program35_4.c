#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Min
//  Input           :   Integer
//  Output          :   Integer
//  Description     :   Accepts a number and returns the smallest digit in it using recursion.
//  Date            :   13/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int Min(int iNo)
{
    static int iMin = 0;
    int iDigit = 0;

    if(iNo > 0)
    {
        iDigit = iNo % 10;

        if(iMin == 0)
        {
            iMin = iDigit;
        }

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }

        iNo = iNo / 10;

        Min(iNo);
    }

    return iMin;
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

    iRet = Min(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//--------------------------------------------------------------------------------
//      Input           Output                      
//--------------------------------------------------------------------------------
//      87983           3
//      687469          4
//      124             1
//--------------------------------------------------------------------------------  
//////////////////////////////////////////////////////////////////////////////////