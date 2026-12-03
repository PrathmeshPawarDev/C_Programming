#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   ProductOdd
// Description      :   Its return product of all odd element from array 
// Input            :   Integer Array, Integer 
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   3/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int ProductOdd( int Arr[],int iLength )
{
    int iCnt = 0, iProduct = 0;

    iProduct = 1;
    for(iCnt = 0 ;iCnt < iLength ; iCnt++)
    {
       if( (Arr[iCnt] % 2) != 0)
       {
            iProduct = iProduct * Arr[iCnt];
       }
    }

    if(iProduct == 1)
    {
        iProduct = 0;
    }

    return iProduct;
}

int main()
{
    int iSize = 0 , iCnt = 0 , iRet = 0;
    int *ptr = NULL;
    
    printf("Enter Size of Array :");
    scanf("%d",&iSize);

    ptr = (int *) malloc (iSize * sizeof(int));
    if(ptr == NULL)
    {
        printf("Unable to allocate memory ");
        return EXIT_FAILURE;
    } 

    printf("Enter %d elements \n",iSize);
    for(iCnt = 0 ; iCnt < iSize ; iCnt++)
    {
        printf("Enter %d element : ",(iCnt+1));
        scanf("%d",&ptr[iCnt]);
    }

    iRet = ProductOdd(ptr,iSize);
    printf("%d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//   Input 1                      Input 2                                 Output
//----------------------------------------------------------------------------------------------------------------
//      
//  Size of array:6         [ 15 , 66 , 3 , 70 , 10 , 88 ]                  45          
//
//  Size of array:6         [ 44 , 66 , 72 , 70 , 10 , 88 ]                  0   
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////