/*
    ProjectFunctions.h
    Authors: Elijah Anton N. Manalo, Jeryk N. Salvador
    Description: Contains all the functions used
*/
 
#ifndef PROJECTFUNCTIONS_H
#define PROJECTFUNCTIONS_H

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define ITEM_NAME_LEN 50
#define DONE "Done"

/**
 * struct Item
 * Represents a menu item in the coffee system.

 * @varItem->name
 * The name of the entry for the Item

 * @var Item->type_size
 * Type of size system used:
 * - "SML" for Small, Medium, or Large
 * - "ESPRESSO" for Solo or Doppio
 * - "NONE" for no size options

 * @var Item->starting_price
 * Base price before size & quantity modifiers

 * @var Item->hot_and_iced
 * Indicates if item has hot or iced options.

 * @var Item->hand_pour_or_fp
 * Indicates if item has hand pour or french press options.
**/
typedef struct {
    char name[ITEM_NAME_LEN];
    char* type_size;
    float starting_price;
    int hot_and_iced;
    int hand_pour_or_fp;
} Item;

void printMenu();
Item *look_for_item(char *item_name);
void optionals_query(Item *item_info);
float sml_query(float initial_price, int *multiplier_out, char *size_label);
float espresso_query(float initial_price, int *multiplier_out, char *size_label);
void ask_order(char* order, float* total_price, bool *finished, FILE *file);
void printOrderSummary(float *total_price);
void writeReceipt(float *total_price, float *cash, float *change);

Item Menu[] = {
    // BREWED COFFEE
    { "Drip",                               "SML",   95.0f,   0, 0 },
    { "French Press",                       "NONE", 110.0f,   0, 0 },

    // ESPRESSO
    { "Espresso",                           "ESPRESSO", 105.0f, 0, 0 },
    { "Espresso Macchiato",                 "ESPRESSO", 105.0f, 0, 0 },

    { "Caffe Americano",                    "SML",   110.0f,   1, 0 },
    { "Cappuccino",                         "SML",   120.0f,   1, 0 },
    { "Caffe Latte",                        "SML",   120.0f,   1, 0 },
    { "Caffe Mocha",                        "SML",   135.0f,   1, 0 },
    { "Caramel Latte",                      "SML",   145.0f,   1, 0 },
    { "White Chocolate Mocha Espresso",     "SML",   145.0f,   1, 0 },

    // PHILIPPINE COFFEE ORIGINS
    { "Mt. Kitanglad",                      "NONE", 130.0f,   0, 1 },
    { "Mt. Apo",                            "NONE", 130.0f,   0, 1 },
    { "Mt. Matutum",                        "NONE", 130.0f,   0, 1 },
    { "Sagada",                             "NONE", 130.0f,   0, 1 },
    { "Benguet",                            "NONE", 140.0f,   0, 1 },

    // FROCCINO (Iced blended only)
    { "Mocha",                              "SML",   140.0f,   0, 0 },
    { "Caramelo",                           "SML",   140.0f,   0, 0 },
    { "Cookies n' Cream Iced Blended",      "SML",   150.0f,   0, 0 },
    { "Coffee Jelly",                       "SML",   160.0f,   0, 0 },
    { "White Chocolate Mocha Iced Blended", "SML",   160.0f,   0, 0 },

    // FREEZE (non-coffee blended)
    { "Artisanal Chocolate",                "SML",   140.0f,   0, 0 },
    { "Strawberry",                         "SML",   140.0f,   0, 0 },
    { "Vanilla",                            "SML",   140.0f,   0, 0 },
    { "Cookies n' Cream Freeze",            "SML",   145.0f,   0, 0 },
    { "Matcha Green Tea",                   "SML",   175.0f,   0, 0 },

    // SIGNATURE BEVERAGE
    { "Cold White Brew",                    "NONE", 145.0f,   0, 0 },
    { "Iced Creamy Latte",                  "NONE", 145.0f,   0, 0 },

    // SIGNATURE CHOCOLATE (hot & iced separate in menu)
    { "Hot Chocolate",                      "SML", 130.0f,   0, 0 },
    { "Iced Chocolate",                     "SML", 130.0f,   0, 0 },

    // SHAKEN ICED TEA
    { "Tropical Breeze Tea",                "NONE", 145.0f,   0, 0 },
    { "Peach Mangga Berry",                 "NONE", 150.0f,   0, 0 },
    { "Apple Chai Black Tea",               "NONE", 155.0f,   0, 0 },
    { "Iced Dalandan Black Tea",            "NONE", 125.0f,   0, 0 },

    // TEA LATTE
    { "Matcha Green Tea Latte",             "NONE", 155.0f,   0, 0 },

    // HOT TEA
    { "Tea Bag",                            "NONE", 125.0f,   0, 0 },
    { "Loose Leaf Tea",                     "NONE", 125.0f,   0, 0 }
};

// Contains the printMenu() function for displaying the Bo's Coffee menu
void printMenu() {
    printf("====================BREWED COFFEE====================    \n");
    printf("                                          SML MED LRG    \n");
    printf("Drip                                      95  110 125    \n");
    printf("French Press                              110          \n\n");

    printf("=======================ESPRESSO======================    \n");
    printf("                             SOLO  DOPPIO                \n");
    printf("Espresso                     105   120                   \n");
    printf("Espresso Macchiato           105   120                   \n");
    printf("                      HOT & ICED                         \n");
    printf("Caffe Americano                           110 125 140    \n");
    printf("Cappuccino                                120 135 150    \n");
    printf("Caffe Latte                               120 135 150    \n");
    printf("Caffe Mocha                               135 150 165    \n");
    printf("Caramel Latte                             145 160 175    \n");
    printf("White Chocolate Mocha Espresso            145 160 175  \n\n");

    printf("==============PHILIPPINE COFFEE ORIGINS==============    \n");
    printf("              HAND POUR OR FRENCH PRESS                  \n");
    printf("Mt. Kitanglad                             130            \n");
    printf("Mt. Apo                                   130            \n");
    printf("Mt. Matutum                               130            \n");
    printf("Sagada                                    130            \n");
    printf("Benguet (Atok/ Ampucao)                   140          \n\n");

    printf("=======================FROCCINO======================    \n");
    printf("                 ICED BLENDED COFFEE                     \n");
    printf("Mocha                                     140 155 170    \n");
    printf("Caramelo                                  140 155 170    \n");
    printf("Cookies n' Cream Iced Blended             150 165 180    \n");
    printf("Coffee Jelly                              160 175 190    \n");
    printf("White Chocolate Mocha Iced Blended        160 175 190  \n\n");

    printf("========================FREEZE=======================    \n");
    printf("             NON-COFFEE BLENDED BEVERAGES                \n");
    printf("Artisanal Chocolate                       140 155 170    \n");
    printf("Strawberry                                140 155 170    \n");
    printf("Vanilla                                   140 155 170    \n");
    printf("Cookies n' Cream Freeze                   145 160 175    \n");
    printf("Matcha Green Tea                          175 190 205  \n\n");

    printf("==================SIGNATURE BEVERAGE=================    \n");
    printf("Cold White Brew                               145        \n");
    printf("Iced Creamy Latte                             145      \n\n");

    printf("=================SIGNATURE CHOCOLATE=================    \n");
    printf("Hot Chocolate                             130 145 160    \n");
    printf("Iced Chocolate                            130 145 160  \n\n");

    printf("===================SHAKEN ICED TEA===================    \n");
    printf("Tropical Breeze Tea                           145        \n");
    printf("Peach Mangga Berry                            150        \n");
    printf("Apple Chai Black Tea                          155        \n");
    printf("Iced Dalandan Black Tea                       125      \n\n");

    printf("======================TEA LATTE======================    \n");
    printf("Matcha Green Tea Latte                        155      \n\n");

    printf("=======================HOT TEA=======================    \n");
    printf("Tea Bag                                       125        \n");
    printf("Loose Leaf Tea                                125      \n\n");
}

/**
 * Item *look_for_item
 * Looks for an item in the array of structures Menu.

 * @param char* item_name
 * the name for the item to look at

 * @return Item
 * @return NULL
 * If Item is found, will return the pointer to the item.
 * If Item is not found, will return NULL.
**/
Item *look_for_item(char* item_name) {
    int menu_size = sizeof(Menu)/sizeof(Menu[0]);
    for (int i = 0; i < menu_size; i++)
        if (!strcmp(item_name, Menu[i].name)) return &Menu[i];
    return NULL;
}

/**
 * void optionals_query
 * Queries for optionals with the given indicators from the struct.
 * If indicators are not present at all, will do nothing.

 * @param char* item_info
 * struct of the Item.
**/
void optionals_query(Item *item_info) {
    char option[20];

    if (item_info->hot_and_iced) {
        printf("Hot or Iced? ");
        scanf(" %[^\n]", &option);
        while (strcasecmp(option, "Hot") && strcasecmp(option, "Iced")) {
            printf("Invalid option! Hot or Iced? ");
            scanf(" %[^\n]", &option);
        }
    } else if (item_info->hand_pour_or_fp) {
        printf("Hand Pour or French Press? ");
        scanf(" %[^\n]", &option);
        while (strcasecmp(option, "Hand Pour") && strcasecmp(option, "French Press")) {
            printf("Invalid option! Hand Pour or French Press? ");
            scanf(" %[^\n]", &option);
        }
    }
}

/**
 * float sml_query
 * Queries for small medium or large.
 * Applies multipliers from quantity and the size.

 * @param float initial_price
 * The initial price from the Menu.

 * @param int *multiplier_out
 * Out of scope variable, sets the original value to the set multiplier.

 * @param char *size_label
 * Out of scope variable, sets the string to either MED, LRG, or SML.
**/
float sml_query(float initial_price, int *multiplier_out, char *size_label) {
    int multiplier = 1;
    char option[20];

    printf("Small, Medium, or Large? ");
    scanf(" %[^\n]", option);

    while (strcasecmp(option, "Small") != 0 &&
           strcasecmp(option, "Medium") != 0 &&
           strcasecmp(option, "Large") != 0) {
        printf("Invalid option! Small, Medium, or Large? ");
        scanf(" %[^\n]", option);
    }

    if (strcasecmp(option, "Medium") == 0) {
        multiplier = 2;
        strcpy(size_label, "MED");
    } else if (strcasecmp(option, "Large") == 0) {
        multiplier = 3;
        strcpy(size_label, "LRG");
    } else {
        strcpy(size_label, "SML");
    }

    *multiplier_out = multiplier;
    return initial_price + (15 * multiplier);
}

/**
 * float espresso_query
 * similar to sml_query

 * @param float initial_price
 * The initial price from the Menu.

 * @param int *multiplier_out
 * Out of scope variable, sets the original value to the set multiplier.

 * @param char *size_label
 * Out of scope variable, sets the string to either MED, LRG, or SML.
**/
float espresso_query(float initial_price, int *multiplier_out, char *size_label) {
    int multiplier = 1;
    char option[20];

    printf("Solo or Doppio? ");
    scanf(" %[^\n]", option);

    while (strcasecmp(option, "Solo") != 0 &&
           strcasecmp(option, "Doppio") != 0) {
        printf("Invalid option! Solo or Doppio? ");
        scanf(" %[^\n]", option);
    }

    if (strcasecmp(option, "Doppio") == 0) {
        multiplier = 2;
        strcpy(size_label, "DOPPIO");
    } else {
        strcpy(size_label, "SOLO");
    }

    *multiplier_out = multiplier;
    return initial_price + (15 * multiplier);
}

/**
 * void ask_order
 * Asks for orders.
 * Checks if valid, and retries if not.
 * Records it to the csv file.

 * @param char* order
 * the string name for order

 * @param float* total_price
 * out of scope variable for total price.

 * @param bool *finished
 * out of scope variable to check if the order is done or not.

 *@param FILE *file
 * the file pointer.
**/
void ask_order(char* order, float* total_price, bool *finished, FILE *file) {
    Item *item_found;
    int quantity;

    scanf(" %[^\n]", order);
    item_found = look_for_item(order);

    if (!strcasecmp(order, DONE)) {
        *finished = true;
        return;
    }

    while (!item_found) {
        printf("Item not found! Please enter a valid item ");
        scanf(" %[^\n]", order);
        item_found = look_for_item(order);
    }

    printf("How many? ");
    scanf("%d", &quantity);

    while (quantity <= 0) {
        printf("Invalid quantity! How many? ");
        scanf("%d", &quantity);
    }

    optionals_query(item_found);

    float price = item_found->starting_price;
    float final_price = price;
    int multiplier = 1;
    char size_label[20] = "";

    if (!strcmp(item_found->type_size, "SML"))
        final_price = sml_query(price, &multiplier, size_label);
    else if (!strcmp(item_found->type_size, "ESPRESSO"))
        final_price = espresso_query(price, &multiplier, size_label);
    else
        strcpy(size_label, "");

    float subtotal = final_price * quantity;
    *total_price += subtotal;

    char final_name[100];

    if (strlen(size_label) > 0)
        sprintf(final_name, "%s %s", item_found->name, size_label);
    else
        sprintf(final_name, "%s", item_found->name);

    fprintf(file, "%s,%.2f,%d,%.2f\n",
            final_name,
            final_price,
            quantity,
            subtotal);
}

void printOrderSummary(float *total_price) {
    FILE *file = fopen("receipt.csv", "r");
    char item_name[100];
    char line[200];

    float price, subtotal;
    int quantity;

    printf("\n===== ORDER SUMMARY =====\n");
    printf("%-30s %10s %10s %10s\n", "Item", "Price", "Quantity", "Subtotal");
    printf("--------------------------------------------------------------\n");

    while (fgets(line, sizeof(line), file)) {
        // skip header
        if (strstr(line, "Item") != NULL)
            continue;

        // parse CSV line
        if (sscanf(line, "%[^,],%f,%d,%f", item_name, &price, &quantity, &subtotal) == 4) {
            printf("%-30s %10.2f %10d %10.2f\n", item_name, price, quantity, subtotal);
        }
    }

    fclose(file);
    printf("\nTotal: %.2f\n", *total_price);
}

void writeReceipt(float *total_price, float *cash, float *change) {
    FILE *file = fopen("receipt.csv", "a");

    fprintf(file, "Total,,,% .2f\n", *total_price);
    fprintf(file, "Cash,,,% .2f\n", *cash);
    fprintf(file, "Change,,,% .2f\n", *change);

    fclose(file);
}

#endif
