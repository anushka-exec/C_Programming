// WAP which accepts a character from user and Check whether it is small case or not (a-z)

/*
    Input:      g
    Output:     TRUE
    
    Input:      D
    Output:     FALSE
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   ChkSmall 
//  Input           :   Character
//  Output          :   TRUE / FALSE
//  Description     :   Checks whether the given character is a small case or not (a-z)
//  Date            :   19/11/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


BOOL ChkSmall (char ch)
{
    if (ch >= 'a' && ch <= 'z')
    {
        return TRUE;
    }

    return FALSE;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the Character: ");
    scanf("%c", &cValue);

    bRet = ChkSmall(cValue);

    if (bRet == TRUE)
    {
        printf("It is a Small case Character");
    }
    else
    {
        printf("It is not a Small case Character");
    }

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested test cases
//---------------------------------------------------------------------------------------------------
//      Input Character         Output                      
//---------------------------------------------------------------------------------------------------
//      g                       It is a Small case Character
//      i                       It is a Small case Character
//      K                       It is not a Small case Character                       
//      6                       It is not a Small case Character
//      $                       It is not a Small case Character
//---------------------------------------------------------------------------------------------------
//
/////////////////////////////////////////////////////////////////////////////////////////////////////