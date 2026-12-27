#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "header.h"

// View Items
void ViewItems(Inventory *inv)
{
    for(int i = 0; i < inv->count; i++)
    {
        printf("%-10d %-15.15s %-15.2f %-10d\n",
               inv->items[i].id,
               inv->items[i].name,
               inv->items[i].price,
               inv->items[i].quantity);

        int len = strlen(inv->items[i].name);

        for (int j = 15; j < len; j += 15)
        {
            printf("%-10s %-15.15s\n", "", inv->items[i].name + j);
        }
    }
}

void AddItems(Inventory *inv)
{
    inv->items = realloc(inv->items, (inv->count + 1) * sizeof(Item));

    int count = inv->count;

    printf("\n--------------------\n");
    printf("Adding Items\n");

    printf("Enter ID: ");
    scanf("%d", &inv->items[count].id);

    printf("\nEnter Name Items: ");
    scanf("%s", &inv->items[count].name);

    printf("\nEnter Price: ");
    scanf("%f", &inv->items[count].price);

    printf("\nEnter Quantity: ");
    scanf("%d", &inv->items[count].quantity);

    inv->count += 1;
}
