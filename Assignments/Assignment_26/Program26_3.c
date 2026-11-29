#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Display
// Description      :   It is used to display if input is Capital then print upto Z from that character and if input is small the print upto in reverse upto a
// Input            :   Character 
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   29/11/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(char ch)
{
    char iCnt = '\0';

    if(ch >= 65 && ch <= 90)
    {
        for(iCnt = ch;iCnt <= 'Z';iCnt++)
        {
            printf("%c\t",iCnt);
        }    
        
    }
    else if(ch >= 97 && ch <= 122)
    {
        for(iCnt = ch;iCnt >= 'a';iCnt--)
        {
            printf("%c\t",iCnt);
        }  
    }
    else
    {
        return;
    }
}

int main()
{

    char cValue = '\0';

    printf("Enter Character : ");
    scanf("%c",&cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input                             Output
//--------------------------------------------------------------------------------------------------
// 
//        W                                W       X       Y       Z
//
//        f                                f       e       d       c       b       a
//
//        4                                
//
////////////////////////////////////////////////////////////////////////////////////////////////////////