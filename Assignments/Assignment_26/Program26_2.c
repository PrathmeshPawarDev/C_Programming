#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Display
// Description      :   It is used to display corresponding of Capital and Small Character only
// Input            :   Character 
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   29/11/2026
//
/////////////////////////////////////////////////////////////////////////////////////////

void Display(char ch)
{
    if(ch >= 65 && ch <= 90)
    {
        printf("%c\n",(ch+32));
    }
    else if(ch >= 97 && ch <= 122)
    {
        printf("%c\n",(ch-32));
    }
    else if(ch >= 48 && ch <= 57)
    {
        printf("%c\n",ch);
    }
    else
    {
        printf("%c\n",ch);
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
//        F                                f
//
//        a                                A
//
//        4                                4
//
//        %                                %
//
////////////////////////////////////////////////////////////////////////////////////////////////////////