#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Small
// Description      :   Its returns count of small character between string using recursion 
// Input            :   character pointer 
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   14/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
   static int iCount = 0;
    if(*str != '\0')
    {
        if(*str >= 97 && *str <= 122)
        {
            iCount++;     
        }
        str++;
        Small(str);
    }
  

    return iCount;
}

int main()
{

    char arr[20] = {'\0'};
    int iRet = 0;


    printf("Enter a string : ");
    scanf("%[^'\n']s",arr);


    iRet = Small(arr);
    printf("No of small character are :%d\n",iRet);


    return EXIT_SUCCESS;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//                Input                           Output
//---------------------------------------------------------------------------------------------------------------
//      
//           Hello WORld                           6
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////