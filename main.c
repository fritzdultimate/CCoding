#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {

    // SHOPPING CART PROGRAM

    char item[50] = "";
    float price = 0.0f;
    int quantity = 0;
    char currency = '$';
    float total = 0.0f;

    printf("Welcome to the Shopping Cart Program!\n");
    printf("What item would you like to add to your cart? ");
    fgets(item, sizeof(item), stdin);
    item[strcspn(item, "\n")] = '\0'; // Remove the newline character from the input


    printf("What is the price of each? ");
    scanf("%f", &price);
    getchar(); // Consume the newline character left in the input buffer

    printf("How many would you like to add? ");
    scanf("%d", &quantity);
    getchar(); // Consume the newline character left in the input buffer

    total = price * quantity;

    printf("\nItem: %s\n", item);
    printf("Price: %.2f %c\n", price, currency);
    printf("Quantity: %d\n", quantity);
    printf("Total: %.2f %c\n", total, currency);

    return 0;
}