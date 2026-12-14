#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   WhiteSpace
// Description      :   Its returns count of whitespace between string using recursion 
// Input            :   character pointer 
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   14/12/2026
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
   static int iCount = 0;
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;     
        }
        str++;
        WhiteSpace(str);
    }
  

    return iCount;
}

int main()
{

    char arr[20] = {'\0'};
    int iRet = 0;


    printf("Enter a string : ");
    scanf("%[^'\n']s",arr);


    iRet = WhiteSpace(arr);
    printf("No of whitespaces are :%d\n",iRet);


    return EXIT_SUCCESS;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//----------------------------------------------------------------------------------------------------------------
//                Input                           Output
//---------------------------------------------------------------------------------------------------------------
//      
//           HE LLO WOR LD                           3
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////