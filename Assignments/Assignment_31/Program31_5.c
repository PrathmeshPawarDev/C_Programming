#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   DigitsSum
// Description      :   Its display sum of digits  from array 
// Input            :   Integer Array, Integer 
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   5/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

void DigitsSum(int Arr[],int iLength)
{
   int iCnt = 0 , iDigit = 0 ,iSum = 0;
   for(iCnt = 0;iCnt < iLength ;iCnt++)
   {
    iDigit = 0 ; iSum = 0;
       while(Arr[iCnt] != 0)
       {

            iDigit = Arr[iCnt] % 10;
            iSum = iSum + iDigit;
            Arr[iCnt] = Arr[iCnt] / 10;
       }
       printf("%d\t",iSum);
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


    DigitsSum(ptr,iSize);

    free(ptr);


    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//   Input 1                      Input 2                                 Output
//----------------------------------------------------------------------------------------------------------------
//      
//  Size of array:6        [ 8225 , 665 , 3 , 76 , 953 , 858 ]      17      17      3       13      17      21  
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
