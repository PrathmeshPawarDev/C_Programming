#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   ChkSpecial
// Description      :   It is used to check wheather the input is Special symbol or not
// Input            :   Character 
// Output           :   Boolean
// Author           :   Prathmesh Sandipan Pawar
// Date             :   29/11/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

BOOL ChkSpecial(char ch)
{
    BOOL bFlag = FALSE;

    if( (ch == '!') ||(ch == '@') || (ch == '#') ||(ch == '$') ||(ch == '%') ||
        (ch == '^') ||(ch == '&') ||(ch == '&') ||(ch == '*') )
    {
        bFlag = TRUE;
    }
    
    return bFlag;

} 

int main()
{
    char cValue = '\0';
    BOOL bRet =  FALSE;

    printf("Enter Character : ");
    scanf("%c",&cValue);

    bRet = ChkSpecial(cValue);

    if(bRet == TRUE)
    {
        printf(" TRUE ");
    }else
    {
        printf(" FALSE ");
    }

    

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input                             Output
//--------------------------------------------------------------------------------------------------
// 
//        @                                TRUE
//
//        !                                TRUE
//
//        4                                FALSE
//
////////////////////////////////////////////////////////////////////////////////////////////////////////