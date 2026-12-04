#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Minimum
// Description      :   Its return Minimum element from array 
// Input            :   Integer Array, Integer 
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   4/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Minimum(int Arr[],int iLength)
{
    int iCnt = 0, iMin = 0;

    iMin = Arr[0];
    for(iCnt = 0;iCnt < iLength ;iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin;

}

int main()
{

    int iCnt = 0 ,iRet = 0 ,iSize = 0;
    int *ptr = NULL;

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


    iRet = Minimum(ptr,iSize);
    printf("Minimum element is :%d\n",iRet);

    free(ptr);


    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//   Input 1                      Input 2                                 Output
//----------------------------------------------------------------------------------------------------------------
//      
//  Size of array:6         [ 15 , 66 , 3 , 70 , 10 , 88 ]                  3          
//
//  Size of array:6         [ -4 , -6 , -2 , -7 , -8 , -34 ]                -34   
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
