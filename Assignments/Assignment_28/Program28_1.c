#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Diffrence
// Description      :   Its returns diffrence between summation of even element and odd element from array 
// Input            :   Integer Array, Integer 
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   1/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Diffrence(int Arr[],int iLength)
{
    int iSumOdd = 0 , iSumEven = 0 ,iCnt = 0;
    
    for(iCnt = 0;iCnt < iLength ; iCnt++)
    {
        if( (Arr[iCnt] % 2) == 0)
        {
            iSumEven = iSumEven + Arr[iCnt];
        }
        else
        {
            iSumOdd = iSumOdd + Arr[iCnt];
        }
    }

    return (iSumEven - iSumOdd);
    
}

int main()
{

    int iSize = 0 , iRet = 0 , iCnt = 0;
    int *ptr = NULL;

    printf("Enter Size of Array :");
    scanf("%d",&iSize);

    ptr = (int * ) malloc (iSize * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory ");
        return EXIT_FAILURE;
    }

    printf("Enter %d Element :\n",iSize);
    for(iCnt = 0;iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element :",(iCnt+1));
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Diffrence(ptr,iSize);

    printf("%d\n",iRet);


    free(ptr);



    return EXIT_SUCCESS;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input 1                      Input 2                                          Output
//--------------------------------------------------------------------------------------------------
//      
//      Size of array:6          [ 85 , 66 , 3 , 80 , 93 ,88 ]                           53   
//
//      Size of array:5          [ 52 , 33 , 74 , 23 , 6 ]                               76
//
////////////////////////////////////////////////////////////////////////////////////////////////////////