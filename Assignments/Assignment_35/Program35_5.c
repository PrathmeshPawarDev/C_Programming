#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Reverse
// Description      :   Its returns reverse  digit using recursion 
// Input            :   Integer
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   14/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iDigit = 0, iRev = 0 ;

    if (iNo != 0)
    {   
        iDigit = iNo % 10;
        iRev = iRev * 10 + iDigit;
        iNo = iNo/10;
        Reverse(iNo);
    }
    

    return iRev;
}

int main()
{

    int iValue = 0;
    int iRet = 0;


    printf("Enter a number : ");
    scanf("%d",&iValue);


    iRet = Reverse(iValue);
    printf("Reverse is  :%d\n",iRet);


    return EXIT_SUCCESS;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//                Input                           Output
//---------------------------------------------------------------------------------------------------------------
//      
//                1234                             4321
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////