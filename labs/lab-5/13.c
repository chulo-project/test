/**
 * Design a air line data structure that store
 *  Flight number
 *  Originating airport code
 *  Destination airport code
 *  Starting time
 *  Arriving time
 */

#include <stdio.h>

struct Time {
    int hour;
    int minute;
};

struct Airline {
    int flightNumber;
    char originatingAirport[20];
    char destinationAirport[20];
    struct Time startingTime;
    struct Time arrivingTime;
};

int main() {
    printf("This program only designs the data structures.\n");

    printf("\nStruct Time:\n");
    printf("Hour -> integer\n");
    printf("Minute -> integer\n");

    printf("\nStruct Airline:\n");
    printf("Flight Number -> integer\n");
    printf("Originating Airport -> varchar(20)\n");
    printf("Destination Airport -> varchar(20)\n");
    printf("Starting Time -> struct Time\n");
    printf("Arriving Time -> struct Time\n");

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
