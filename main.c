#include <stdio.h>
#include "declarations.h"

int main()
{
    int option;

    while(1)
    {
        printf("File Handling Menu:\n1.Add Data\n2.View Data\n3.Exit\n\nEnter the Option: ");
        scanf("%d", &option);
        printf("\n");

        switch(option)
        {
            case 1: add_data();
            break;

            case 2: view_data();
            break;

            case 3: printf("Exit\n");
            return 0;

            default: printf("Invalid Choice!\n");
        }
    }
}

