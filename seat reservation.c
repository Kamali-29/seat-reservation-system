#include <stdio.h>

#define TOTAL_SEATS 10

int seats[TOTAL_SEATS] = {0};  // 0 = Available, 1 = Booked

void displaySeats() {
    printf("\nSeat Status:\n");
    for (int i = 0; i < TOTAL_SEATS; i++) {
        if (seats[i] == 0)
            printf("Seat %d : Available\n", i + 1);
        else
            printf("Seat %d : Booked\n", i + 1);
    }
}

void reserveSeat() {
    int seatNo;
    printf("\nEnter seat number to reserve (1-%d): ", TOTAL_SEATS);
    scanf("%d", &seatNo);

    if (seatNo < 1 || seatNo > TOTAL_SEATS) {
        printf("Invalid seat number!\n");
    } else if (seats[seatNo - 1] == 1) {
        printf("Seat already booked!\n");
    } else {
        seats[seatNo - 1] = 1;
        printf("Seat %d successfully reserved.\n", seatNo);
    }
}

void cancelSeat() {
    int seatNo;
    printf("\nEnter seat number to cancel (1-%d): ", TOTAL_SEATS);
    scanf("%d", &seatNo);

    if (seatNo < 1 || seatNo > TOTAL_SEATS) {
        printf("Invalid seat number!\n");
    } else if (seats[seatNo - 1] == 0) {
        printf("Seat is not booked yet!\n");
    } else {
        seats[seatNo - 1] = 0;
        printf("Seat %d reservation cancelled.\n", seatNo);
    }
}

int main() {
    int choice;

    do {
        printf("\n--- Seat Reservation System ---\n");
        printf("1. View Seats\n");
        printf("2. Reserve Seat\n");
        printf("3. Cancel Reservation\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displaySeats();
                break;
            case 2:
                reserveSeat();
                break;
            case 3:
                cancelSeat();
                break;
            case 4:
                printf("Thank you! Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}
