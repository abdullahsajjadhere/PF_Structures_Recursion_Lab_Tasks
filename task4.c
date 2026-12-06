#include <stdio.h>

struct Owner {
    int owner_id;
    char owner_name[50];
    char contact[20];
};

struct Vehicle {
    char reg_no[20];
    char model[30];
    int year;
    struct Owner own;
};

int main() {
    struct Vehicle v;
    struct Vehicle *ptr;

    ptr = &v;

    printf("Enter registration number: ");
    scanf(" %[^\n]", ptr->reg_no);
    printf("Enter vehicle model: ");
    scanf(" %[^\n]", ptr->model);
    printf("Enter manufacturing year: ");
    scanf("%d", &ptr->year);

    printf("Enter owner ID: ");
    scanf("%d", &ptr->own.owner_id);
    printf("Enter owner name: ");
    scanf(" %[^\n]", ptr->own.owner_name);
    printf("Enter contact number: ");
    scanf(" %[^\n]", ptr->own.contact);

    printf("\nVehicle Registration Details:\n");
    printf("Registration No: %s\n", ptr->reg_no);
    printf("Model: %s\n", ptr->model);
    printf("Year: %d\n", ptr->year);
    printf("Owner ID: %d\n", ptr->own.owner_id);
    printf("Owner Name: %s\n", ptr->own.owner_name);
    printf("Contact: %s\n", ptr->own.contact);

    return 0;
}
