#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Digits
// Description      :   Its display all such 3 digit numbers from array 
// Input            :   Integer Array, Integer 
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   5/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Digits(int Arr[],int iLength)
{
   int iCnt = 0;
   for(iCnt = 0;iCnt < iLength ;iCnt++)
   {
        if( (Arr[iCnt] >= 100) && (Arr[iCnt] <= 999 ) )
        {
            printf("%d\t",Arr[iCnt]);
        }
   }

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


    Digits(ptr,iSize);

    free(ptr);


    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//   Input 1                      Input 2                                 Output
//----------------------------------------------------------------------------------------------------------------
//      
//  Size of array:6         [ 8225 , 665 , 3 , 76 , 953 , 858 ]             665 953 858       
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
