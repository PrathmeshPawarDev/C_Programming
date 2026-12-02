#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Frequency
// Description      :   Its returns diffrence  of frequency between even element and odd element  from array 
// Input            :   Integer Array, Integer 
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   2/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[],int iLength)
{
    int iCountEven = 0 , iCountOdd = 0 ,iCnt = 0;

    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        if( (Arr[iCnt] % 2)== 0  )
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
    }
   
    return (iCountEven - iCountOdd );
}

int main()
{

    int iSize = 0, iCnt = 0 ,iRet = 0;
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

  
    


    iRet = Frequency(ptr,iSize);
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
//      Size of array:7         [ 85 , 66 , 3 , 80 , 93 ,88 , 90 ]                      1   
//
//      Size of array:5         [ 52 , 33 , 74 , 22 , 6 ]                               3
//
////////////////////////////////////////////////////////////////////////////////////////////////////////
