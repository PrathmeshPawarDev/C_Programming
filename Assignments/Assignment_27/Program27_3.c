#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Diffrence
// Description      :   Its return Diferrence of frequency between small letters and capital letters  in String
// Input            :   Character pointer 
// Output           :   Integer
// Author           :   Prathmesh Sandipan Pawar
// Date             :   30/11/2026
//
/////////////////////////////////////////////////////////////////////////////////////////

int Diffrence(char *str)
{
    int iCountCapital = 0 , iCountSmall = 0;

    while(*str != '\0')
    {
        
        if(*str >= 65 && *str <= 90)
        {
            iCountCapital++;
        }else
        {
            iCountSmall++;
        }
        str++;
    }


    return (iCountSmall - iCountCapital);
   

}

int main()
{

    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter String :");
    scanf("%[^'\n']s",arr);

    printf("%s\n",arr);

    iRet = Diffrence(arr);
    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input                         Output
//--------------------------------------------------------------------------------------------------
// 
//   MarvellouS                         6                                                
//
////////////////////////////////////////////////////////////////////////////////////////////////////////
