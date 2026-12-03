#include<stdio.h>
#include<stdlib.h>

#define TRUE  1
#define FALSE 0

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Check
// Description      :   Its checks wheather the element is present or not in array 
// Input            :   Integer Array, Integer ,Integer
// Output           :   Boolean
// Author           :   Prathmesh Sandipan Pawar
// Date             :   3/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////


BOOL Check(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = TRUE;
            break;
        }
    }

    return bFlag;

}


int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    int *ptr  = NULL;
    BOOL bRet = FALSE;

    printf("Enter size of array :");
    scanf("%d",&iSize);

    ptr = (int *) malloc(iSize * sizeof(int));
    if(ptr == NULL)
    {
        printf("Unable to allocate memory ");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements \n",iSize);
    for(iCnt = 0;iCnt < iSize ;iCnt++)
    {
        printf("Enter %d element :",(iCnt+1));
        scanf("%d",&ptr[iCnt]);

    }
    printf("Enter element to check :");
    scanf("%d",&iValue);

    bRet = Check(ptr,iSize,iValue);
    if(bRet == TRUE)
    {
        printf("TRUE ");
    }
    else
    {
        printf("FALSE ");
    }

    free(ptr);


    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//      Input 1                      Input 2                                 Input 3         Output
//----------------------------------------------------------------------------------------------------------------
//      
//      Size of array:7         [ 85 , 66 , 11 , 80 , 93 ,11 , 111 ]            66             TRUE   
//
//      Size of array:5         [ 52 , 33 , 74 , 22 , 6 ]                       12             FALSE 
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////