#include <stdio.h>    
#include <stdlib.h>   

int main()
{
    printf("Current Directory:\n");
    system("pwd");

    printf("\nFiles in Directory:\n");
    system("ls");

    printf("\nCurrent User:\n");
    system("whoami");

    printf("\nCurrent Date and Time:\n");
    system("date");

    return 0;
}
