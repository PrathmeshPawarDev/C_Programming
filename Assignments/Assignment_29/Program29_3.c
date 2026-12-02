#include<stdio.h>
#include<stdlib.h>

#define TRUE  1
#define FALSE 0

typedef int BOOL;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Check
// Description      :   Its check wheather 11 is present in array or not 
// Input            :   Integer Array, Integer 
// Output           :   Boolean
// Author           :   Prathmesh Sandipan Pawar
// Date             :   2/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[],int iLength)
{
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        if(Arr[iCnt] == 11 )
        {
            bFlag = TRUE;
            break;
        }
    }
   
    return bFlag;
}

int main()
{

    int iSize = 0, iCnt = 0 ;
    BOOL bRet = FALSE;

    int *ptr = NULL;

    printf("Enter size of array :");
    scanf("%d",&iSize);

    ptr = (int *) malloc (iSize * sizeof(int));
    if(ptr == NULL)
    {
        printf("Unable to allocate the memory ");
        return EXIT_FAILURE;
    }

    printf("Enter %d element \n",iSize);
    for(iCnt = 0;iCnt < iSize;iCnt++)
    {
        printf("Enter %d element : ",(iCnt+1));
        scanf("%d",&ptr[iCnt]);
    }

  
    


    bRet = Check(ptr,iSize);
    if(bRet == TRUE)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is not  present\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}

////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input 1                      Input 2                                          Output
//--------------------------------------------------------------------------------------------------
//      
//      Size of array:6          [ 85 , 66 , 3 , 11 , 93 ,88 ]                       11 is present   
//
//      Size of array:5          [ 52 , 33 , 74 , 23 , 6 ]                           11 is not present    
//
////////////////////////////////////////////////////////////////////////////////////////////////////////
