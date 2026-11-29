#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   DisplayASCII
// Description      :   It is used to display ASCII table
// Input            :   Nothing 
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   29/11/2026
//
/////////////////////////////////////////////////////////////////////////////////////////


void DisplayASCII()
{
    int iCnt = 0;
     printf("Decimal\tOctal\tChar\tHexaDecimal\n ");
    for(iCnt = 0;iCnt <= 255;iCnt++)
    {
       
        printf("%d\t%o\t%c\t%x\n",iCnt,iCnt,iCnt,iCnt);
    }
}

int main()
{

    DisplayASCII();

    return EXIT_SUCCESS;
}