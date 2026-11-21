#include<stdio.h>
#include<stdlib.h>

/////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   DisplaySchedule
// Description      :   Display the exam schedule by division
// Input            :   Character 
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   21/11/2026
//
/////////////////////////////////////////////////////////////////////////////////////////

void DisplaySchedule(char chDiv)
{
    if( (chDiv == 'A') || (chDiv == 'a'))
    {
        printf("Your Exam at 7 AM ");
    }
    else if( (chDiv == 'B') || (chDiv == 'b'))
    {
        printf("Your Exam at 8.30 AM ");
    }
    else if( (chDiv == 'C') || (chDiv == 'c'))
    {
        printf("Your Exam at 9.20 AM ");
    }
    else if( (chDiv == 'D') || (chDiv == 'd'))
    {
        printf("Your Exam at 10.30 AM ");
    }
    else
    {
        printf("Invalid choice ..");
    }
}

int main()
{

    char cValue = '\0';

    printf("Enter a Division :");
    scanf("%c",&cValue);

    DisplaySchedule(cValue);

    return EXIT_SUCCESS;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////
//                  Test
//--------------------------------------------------------------------------------------------------
//      Input 1                            Output
//--------------------------------------------------------------------------------------------------
// 
//        a                                Your Exam at 7 AM
//
//        E                                Invalid choice
//
//        D                                Your Exam at 10.30 AM
//
////////////////////////////////////////////////////////////////////////////////////////////////////////