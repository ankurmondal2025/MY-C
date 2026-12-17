#include <stdio.h>

int main()
{
    char customerName[50];
    char productName[50];

    int n, i;
    int quantity;

    float price;
    float itemTotal;
    float grandTotal = 0;
    float discount;
    float finalAmount;

    printf("SHOPPING & BILLING SYSTEM\n");

    printf("\nEnter Customer Name: ");
    scanf(" %[^\n]", customerName);

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("PRODUCT %d\n", i);

        printf("Enter Product Name: ");
        scanf(" %[^\n]", productName);

        printf("Enter Price: ");
        scanf("%f", &price);

        printf("Enter Quantity: ");
        scanf("%d", &quantity);

        itemTotal = price * quantity;

        printf("Item Total: %.2f\n", itemTotal);

        grandTotal = grandTotal + itemTotal;
    }

    /* Discount */
    if (grandTotal >= 5000)
    {
        discount = grandTotal * 0.10;
    }
    else if (grandTotal >= 2000)
    {
        discount = grandTotal * 0.05;
    }
    else
    {
        discount = 0;
    }

    finalAmount = grandTotal - discount;

    printf("FINAL BILL\n");

    printf("Customer Name : %s\n", customerName);

    printf("Grand Total   : Rs. %.2f\n", grandTotal);
    printf("Discount      : Rs. %.2f\n", discount);
    printf("Final Amount  : Rs. %.2f\n", finalAmount);

    printf("Thank You for Shopping!\n");

    return 0;
}
