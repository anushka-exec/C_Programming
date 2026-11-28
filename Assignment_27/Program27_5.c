#include<stdio.h>
#include<stdlib.h>
#include<string.h>

/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   :   Reverse
//  Input           :   String
//  Output          :   String
//  Description     :   Accepts a string and displays it in reverse order
//  Date            :   21/11/2026
//  Author          :   Anushka Anil Harpale
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


void Reverse(char *str)
{
    int iLength = 0, iCnt = 0;
    // char *pTemp = NULL;

    if(str == NULL)
    {
        return;
    }

    iLength = strlen(str);

    // pTemp = str + iLength - 1;

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--)
    {
        printf("%c", str[iCnt]);

        // printf("%c", *pTemp);
        // pTemp--;
    }
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Entry point of the application
//
/////////////////////////////////////////////////////////////////////////////////////////////////////


int main()
{
    char Arr[20];

    printf("Enter String : ");
    scanf("%[^'\n']s", Arr);

    Reverse(Arr);

    return EXIT_SUCCESS;
}


/////////////////////////////////////////////////////////////////////////////////////////////////////
//      Test the Program
//      Tested Test Cases
//------------------------------------------------------------
//      Input               Output                      
//------------------------------------------------------------
//      MarvellouS          suollevraM            
//      APPLE               ELPPA
//      ppa 55              55 app
//------------------------------------------------------------
/////////////////////////////////////////////////////////////////////////////////////////////////////