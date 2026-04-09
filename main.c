#include "ProjectFunctions.h"
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdbool.h>
#include <stdlib.h>
  
int main(void) {
    // prep the csv file
    FILE *file = fopen("receipt.csv", "w");

    if (!file) {
        perror("File error");
        return 1;
    }

    fprintf(file, "Item,Price,Quantity,Subtotal\n");

    // order loop
    char confirm[10];
    char order[ITEM_NAME_LEN];
    float total_price = 0.0f;
    bool finished = false;

    do {
        system("cls");
        printMenu();

        printf("Hi! What's your order? ");
        ask_order(order, &total_price, &finished, file);

        while (!finished) {
            printf("Anything else? ");
            ask_order(order, &total_price, &finished, file);
        }

        // summarize order
        fclose(file);
        printOrderSummary(&total_price);

        printf("Confirm order? (Yes/No): ");
        scanf(" %[^\n]", confirm);

        while (strcasecmp(confirm, "Yes") != 0 &&
               strcasecmp(confirm, "No") != 0) {
            printf("Invalid input! Confirm order? (Yes/No): ");
            scanf(" %[^\n]", confirm);
        }

    } while (!strcasecmp(confirm, "No"));

    // cash section
    float cash;

    printf("Enter cash: ");
    scanf("%f", &cash);

    while (cash < total_price) {
        printf("Insufficient cash! Enter cash again: ");
        scanf("%f", &cash);
    }

    float change = cash - total_price;

    // updates csv file
    writeReceipt(&total_price, &cash, &change);

    printf("\nChange: %.2f\n", change);
    printf("Saving your transaction into receipt.csv ...\n");
    printf("Thank you for visiting Bo's Coffee! See you again!\n");

    return 0;
}
