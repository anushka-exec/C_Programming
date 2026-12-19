#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Display
//  Input           :   Integer
//  Output          :   None
//  Description     :   Accepts a number and displays the first N alphabets using recursion.
//  Date            :   11/12/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////


void Display(int iNo)
{
    static char ch = 'A';

    if(iNo >= 1)
    {
        printf("%c\t", ch);
        ch++;
        
        Display(iNo - 1);
    }
}


///////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
//////////////////////////////////////////////////////////////////////////////////


int main()
{
    int iValue = 0;

    printf("Enter a number : ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}


//////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------------------
//      Input       Output                      
//------------------------------------------------------------------------
//      6           A       B       C       D       E       F
//      4           A       B       C       D   
//------------------------------------------------------------------------
//////////////////////////////////////////////////////////////////////////////////