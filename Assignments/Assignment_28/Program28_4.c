#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Its display all such  element divisible by 5 and 3 from array 
// Input            :   Integer Array, Integer 
// Output           :   Void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   1/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int Arr[],int iLength)
{
    int iCnt = 0;
    
    for(iCnt = 0;iCnt < iLength ; iCnt++)
    {
        if( (Arr[iCnt] % 5) == 0 && (Arr[iCnt] % 3) == 0)
        {
            printf("%d\t",Arr[iCnt]);
        }
        
    }

    
}

int main()
{

    int iSize = 0 , iCnt = 0;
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

    Display(ptr,iSize);

    free(ptr);



    return EXIT_SUCCESS;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input 1                      Input 2                                          Output
//--------------------------------------------------------------------------------------------------
//      
//      Size of array:6          [ 85 , 66 , 3 , 15 , 93 ,88 ]                          15   
//
//      Size of array:5          [ 52 , 33 , 75 , 23 , 10 ]                             75
//
////////////////////////////////////////////////////////////////////////////////////////////////////////