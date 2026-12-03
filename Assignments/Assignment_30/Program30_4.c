#include<stdio.h>
#include<stdlib.h>


//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Range
// Description      :   Its Display elements between starting and ending from array 
// Input            :   Integer Array, Integer ,Integer ,Integer
// Output           :   Void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   3/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////


void  Range(int Arr[],int iLength,int iNo1,int iNo2)
{
    int iCnt = 0 ;
    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        if(Arr[iCnt] > iNo1 && Arr[iCnt] <= iNo2)
        {
            printf("%d\t",Arr[iCnt]);
           
        }
    }


}


int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0 , iValue2 = 0;
    int *ptr  = NULL;
    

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
    printf("Enter Starting Range  :");
    scanf("%d",&iValue1);

    printf("Enter Ending Range  :");
    scanf("%d",&iValue2);

    Range(ptr,iSize,iValue1,iValue2);
    

    free(ptr);


    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//   Input 1                      Input 2                            Input 3      Input 3     Output
//----------------------------------------------------------------------------------------------------------------
//      
//  Size of array:7         [ 85 , 66 , 11 , 80 , 93 ,11 , 111 ]       40           90        85 , 66 , 80     
//
//  Size of array:5         [ 52 , 33 , 74 , 22 , 6 ]                  20           60        52 , 33 , 22      
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////