#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   ChkVowel
//  Input           :   String
//  Output          :   Boolean
//  Description     :   Accepts a string and checks whether it contains vowels in it or not
//  Date            :   21/11/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


bool ChkVowel (char *str)
{
    bool bRet = false;   

    if(str == NULL)
    {
        return bRet;
    }

    while(*str != '\0')
    {
        if(
            (*str == 'A') || (*str == 'E') || (*str == 'I') || (*str == 'O') || (*str == 'U') ||
            (*str == 'a') || (*str == 'e') || (*str == 'i') || (*str == 'o') || (*str == 'u')
        )
        {
            bRet = true;
            break;          // early exit
        }
        
        str++;
    }

    return bRet;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char Arr[20];
    bool bRet = false;

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);

    bRet =  ChkVowel(Arr);

    if (bRet == true)
    {
        printf("Contains Vowels");
    }
    else
    {
        printf("There is no vowel");
    }

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input               Output                      
//------------------------------------------------------------
//      marvellous          Contains Vowels            
//      Demo                Contains Vowels
//      wxyz                There is no vowel
//      RYTHM               There is no vowel
//      #hp123              There is no vowel
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////