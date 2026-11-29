
#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Display
// Description      :   It is used to display Decimal,Octal,HexaDecimal of Character 
// Input            :   character
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   29/11/2026
//
/////////////////////////////////////////////////////////////////////////////////////////

void Display(char ch)
{
    printf("Decimal : %d\t Octal : %o\t HexaDecimal : %x\n",ch,ch,ch);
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
//      Input                         Output
//--------------------------------------------------------------------------------------------------
// 
//        A                        Decimal : 65     Octal : 101     HexaDecimal : 41   
//
//        G                        Decimal : 71     Octal : 107     HexaDecimal : 47                            
//
////////////////////////////////////////////////////////////////////////////////////////////////////////
