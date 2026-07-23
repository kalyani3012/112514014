#include<stdio.h>
#include<stdlib.h>
int main()
{
    printf("Current Directory\n");
    system("pwd");

    printf("\nFiles\n");
    system("Is -1");

    printf("\nCreating Directory\n");
    system("mkdir Demo");

    printf("Listing Files Again\n");
    system("Is");

    printf("\nRemoving Directory\n");
    system("rmdir Demo");

    return 0;
}