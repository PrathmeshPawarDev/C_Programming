#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Max
// Description      :   Its returns maximum from digit using recursion 
// Input            :   Integer
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   14/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Max(int iNo)
{
    static int iDigit = 0, iMax = 0 ,iFlag = 0;

    if(iFlag == 0)
    {
        iMax = iNo % 10;
    }

    if (iNo != 0)
    {
        iFlag = 1;
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo/10;
        Max(iNo);
    }
    

    return iMax;
}

int main()
{

    int iValue = 0;
    int iRet = 0;


    printf("Enter a number : ");
    scanf("%d",&iValue);


    iRet = Max(iValue);
    printf("Max is  :%d\n",iRet);


    return EXIT_SUCCESS;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//                Input                           Output
//---------------------------------------------------------------------------------------------------------------
//      
//                68965                              9
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////