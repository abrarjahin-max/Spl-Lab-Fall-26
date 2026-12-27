#include <stdio.h>
#include <stdlib.h>
#include "header.h"

int main()
{
    Inventory *inv = malloc(sizeof(Inventory));

    inv->items = NULL;
    inv->count = 0;

    int choice;

    while(1)
    {
        system("cls");

        MainMenu();

        scanf("%d", &choice);

        switch(choice)
        {
        case 1:
            system("cls");
            ManageItems_Menu(inv);
            break;

        case 2:
            printf("Invalid Choice\n");
            break;

        case 3:
            printf("Invalid Choice\n");
            break;

        case 4:
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid Choice\n");
            return 0;
        }
    }
}

// Main Menu
void MainMenu(void)
{
    printf("===== INVENTORY MANAGEMENT SYSTEM =====\n\n");

    printf("1) Manage Items\n");
    printf("2) Daily Operations\n");
    printf("3) Report\n");
    printf("4) Exit\n\n");

    printf("Enter Your Choice: ");
}

// Manage Items Menu
void ManageItems_Menu(Inventory *inv)
{
    int choice;

    while(1)
    {
        system("cls");

        printf("===== INVENTORY LIST =====\n");

        printf("%-10s %-15s %-15s %-10s\n",
               "ID", "Name", "Price", "Quantity");

        printf("\n------------------------------------------------------------\n");

        ViewItems(inv);

        printf("\n------------------------------------------------------------\n");

        printf("1) Add Items\n");
        printf("2) Search Items\n");
        printf("3) Update Items\n");
        printf("4) Delete Items\n");
        printf("5) Back\n\n");

        printf("Enter Your Choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
        case 1:
            AddItems(inv);
            break;

        case 2:
            printf("Invalid Choice\n");
            break;

        case 3:
            printf("Invalid Choice\n");
            break;

        case 4:
            printf("Invalid Choice\n");
            break;

        case 5:
            printf("Exiting....\n");
            return;

        default:
            printf("Invalid Choice\n");
        }
    }
}
