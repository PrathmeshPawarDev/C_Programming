#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Display
// Description      :   Its display all such  element which are multiple of 11  from array 
// Input            :   Integer Array, Integer 
// Output           :   Void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   1/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int Arr[],int iLength)
{
    int iCnt = 0;
    for(iCnt = 0 ;iCnt < iLength;iCnt++)
    {
        if( (Arr[iCnt] % 11 ) == 0 )
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int iCnt = 0 , iSize = 0;
    int *ptr = NULL;


    printf("Enter size of array :");
    scanf("%d",&iSize);

    ptr = (int * ) malloc(iSize * sizeof(int ));
    if(ptr == NULL)
    {
        printf("Unable to allocate memory ");
        return EXIT_FAILURE;
    }

    printf("Enter %d element \n",iSize);
    for(iCnt = 0;iCnt < iSize; iCnt++)
    {
        printf("Enter %d Element :",(iCnt+1));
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
//      Size of array:6          [ 85 , 66 , 3 , 55 , 93 ,88 ]                        66 55 88  
//
//      Size of array:5          [ 52 , 33 , 75 , 23 , 10 ]                             33
//
////////////////////////////////////////////////////////////////////////////////////////////////////////