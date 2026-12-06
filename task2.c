#include <stdio.h>

struct Room {
    int room_no;
    char type[30];
    int occupants;
    float rent;
};

int main() {
    struct Room r[5];
    int i;
    float total_rent = 0;

    for (i = 0; i < 5; i++) {
        printf("Enter details for room %d:\n", i + 1);
        printf("Room number: ");
        scanf("%d", &r[i].room_no);
        printf("Room type: ");
        scanf(" %[^\n]", r[i].type);
        printf("Number of occupants: ");
        scanf("%d", &r[i].occupants);
        printf("Daily rent: ");
        scanf("%f", &r[i].rent);
    }

    printf("\nHotel Room Records:\n");
    for (i = 0; i < 5; i++) {
        printf("Room No: %d | Type: %s | Occupants: %d | Daily Rent: %.2f\n",
               r[i].room_no, r[i].type, r[i].occupants, r[i].rent);
        total_rent = total_rent + r[i].rent;
    }

    printf("\nTotal daily rent of all rooms: %.2f\n", total_rent);

    return 0;
}
