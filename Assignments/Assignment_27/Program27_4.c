#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

/////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   ChkVowels
// Description      :   Its Check wheather Vowel is present in string  or not
// Input            :   Character pointer 
// Output           :   Boolean
// Author           :   Prathmesh Sandipan Pawar
// Date             :   30/11/2026
//
/////////////////////////////////////////////////////////////////////////////////////////

BOOL ChkVowels(char *str)
{
    BOOL bFlag = FALSE;

    while(*str != '\0')
    {
       
        if( (*str == 'A') ||(*str == 'E')||(*str == 'I')||(*str == 'O')||(*str == 'U') 
        ||(*str == 'a') ||(*str == 'e')||(*str == 'i')||(*str == 'o')||(*str == 'u'))
        {
            bFlag = TRUE;
        }
       
        str++;
    }


    return bFlag;
   

}

int main()
{

    char arr[50] = {'\0'};
    BOOL bRet = FALSE;

    printf("Enter String :");
    scanf("%[^'\n']s",arr);


    bRet = ChkVowels(arr);

    if(bRet == TRUE)
    {
        printf("TRUE ");
    }
    else
    {
        printf("FALSE ");
    }


    

    return EXIT_SUCCESS;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input                         Output
//--------------------------------------------------------------------------------------------------
// 
//   marvellous                         TRUE                                                
//
//    xyz                               FALSE
//
//   Demo                               TRUE
//
////////////////////////////////////////////////////////////////////////////////////////////////////////
