
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Function Name    :   FileOpen
// Description      :   this function create and open the file
// Input            :   character pointer 
// Output           :   void
// Author           :   Prathmesh Sandipan Pawar
// Date             :   1/1/2027
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

void FileOpen(char *str)
{
    int fd = 0;
   

    fd = open(str,O_CREAT);

    if(fd == -1)
    {
        printf("Unable to open File");
    }
    else
    {
        printf(" File open sucessfully");
    }
}

int main()
{
    char arr[20] ={'\0'};

    printf("Enter File Name :");
    scanf("%s",arr);

    FileOpen(arr);

    return EXIT_SUCCESS;
}