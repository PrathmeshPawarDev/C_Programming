#include<stdio.h>
#include<stdlib.h>
/////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   Reverse
// Description      :   Its display the string reverse
// Input            :   Character pointer 
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   30/11/2026
//
/////////////////////////////////////////////////////////////////////////////////////////

void Reverse(char *str)
{
    int iLength = 0;
    char *Start = NULL;
    char *End = NULL;

    Start = str;
    iLength = 1;
    while(*str != '\0')
    {
       iLength++;
       str++;
    }
    End = str--;

    while (iLength != 0)
    {
        printf("%c",*End);
        iLength--;
        End--;
    }
    




}

int main()
{

    char arr[50] = {'\0'};

    printf("Enter String :");
    scanf("%[^'\n']s",arr);

    Reverse(arr);

    

    return EXIT_SUCCESS;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input                         Output
//--------------------------------------------------------------------------------------------------
// 
//   marvellous                       SuollevraM                                               
//
////////////////////////////////////////////////////////////////////////////////////////////////////////
