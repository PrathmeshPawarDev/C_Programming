#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Min
// Description      :   Its returns minimum from digit using recursion 
// Input            :   Integer
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   14/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    static int iDigit = 0, iMin = 0,iFlag = 0 ;

    if(iFlag == 0)
    {
        iMin = iNo % 10;
    }


    if (iNo != 0)
    {   iFlag = 1;
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo/10;
        Min(iNo);
    }
    

    return iMin;
}

int main()
{

    int iValue = 0;
    int iRet = 0;


    printf("Enter a number : ");
    scanf("%d",&iValue);


    iRet = Min(iValue);
    printf("Min is  :%d\n",iRet);


    return EXIT_SUCCESS;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//                Input                           Output
//---------------------------------------------------------------------------------------------------------------
//      
//                68965                              5
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////