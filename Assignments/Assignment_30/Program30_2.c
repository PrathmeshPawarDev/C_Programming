#include<stdio.h>
#include<stdlib.h>


//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   FirstOcc
// Description      :   Its return First the index of element from array 
// Input            :   Integer Array, Integer ,Integer
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   3/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////


int  FirstOcc(int Arr[],int iLength,int iNo)
{
    int iCnt = 0 , Index = 0;
   
    Index = -1;
    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            Index = iCnt;
            break;
        }
    }

    return Index ;

}


int main()
{
    int iSize = 0, iCnt = 0, iValue = 0 , iRet = 0;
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
    printf("Enter element to check :");
    scanf("%d",&iValue);

    iRet = FirstOcc(ptr,iSize,iValue);
    printf("%d\n",iRet);

    free(ptr);


    return EXIT_SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//      Input 1                      Input 2                                 Input 3         Output
//----------------------------------------------------------------------------------------------------------------
//      
//      Size of array:7         [ 85 , 66 , 11 , 80 , 93 ,11 , 111 ]            11              2   
//
//      Size of array:5         [ 52 , 33 , 74 , 22 , 6 ]                       12             -1 
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////