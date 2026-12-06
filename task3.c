#include <stdio.h>

struct Customer {
    int id;
    char name[50];
    float units;
    float rate;
};

void calculateBill(struct Customer c) {
    float bill;
    bill = c.units * c.rate;
    printf("\nCustomer Bill Details:\n");
    printf("Customer ID: %d\n", c.id);
    printf("Name: %s\n", c.name);
    printf("Units Consumed: %.2f\n", c.units);
    printf("Per Unit Rate: %.2f\n", c.rate);
    printf("Electricity Bill: %.2f\n", bill);
}

int main() {
    struct Customer cust;

    printf("Enter customer ID: ");
    scanf("%d", &cust.id);
    printf("Enter customer name: ");
    scanf(" %[^\n]", cust.name);
    printf("Enter units consumed: ");
    scanf("%f", &cust.units);
    printf("Enter per-unit rate: ");
    scanf("%f", &cust.rate);

    calculateBill(cust);

    return 0;
}
