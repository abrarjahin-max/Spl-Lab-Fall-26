#ifndef HEADER_H
#define HEADER_H

typedef struct
{
    int id;
    char name[100];
    float price;
    int quantity;
} Item;

typedef struct
{
    Item *items;
    int count;
} Inventory;

void MainMenu();

void ManageItems_Menu(Inventory *inv);
void ViewItems(Inventory *inv);
void AddItems(Inventory *inv);
#endif
