#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   CountCapital
// Description      :   It is return Count of capital letters in String
// Input            :   Character pointer 
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   30/11/2026
//
/////////////////////////////////////////////////////////////////////////////////////////

int CountCapital(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        
        if(*str >= 65 && *str <= 90)
        {
            iCount++;
        }
        str++;
    }


    return iCount;
   

}

int main()
{

    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter String :");
    scanf("%[^'\n']s",arr);

    printf("%s\n",arr);

    iRet = CountCapital(arr);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input                         Output
//--------------------------------------------------------------------------------------------------
// 
//   Marvellous Multi OS                4                                                   
//
////////////////////////////////////////////////////////////////////////////////////////////////////////
