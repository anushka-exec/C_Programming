#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Display
//  Input           :   Character
//  Output          :   None
//  Description     :   Accepts a character and displays its ASCII value in Decimal, Octal and
//                      Hexadecimal formats.
//  Date            :   20/11/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


void Display (char ch)
{
    printf("Decimal      :%d\n", ch);
    printf("Octal        :%#o\n", ch);
    printf("Hexadecimal  :%#X\n", ch);
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char cValue = '\0';

    printf("Enter the Character : ");
    scanf("%c", &cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input       Output                      
//------------------------------------------------------------
/*      A           Decimal      :65
                    Octal        :0101
                    Hexadecimal  :0X41

        a           Decimal      :97
                    Octal        :0141
                    Hexadecimal  :0X61

        U           Decimal      :85
                    Octal        :0125
                    Hexadecimal  :0X55

        g           Decimal      :103
                    Octal        :0147
                    Hexadecimal  :0X67

        2           Decimal      :50
                    Octal        :062
                    Hexadecimal  :0X32

        %           Decimal      :37
                    Octal        :045
                    Hexadecimal  :0X25
*/
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////