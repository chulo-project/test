/**
 * WAP to use the structure for air travel
 * information designed in the previous question
 * and display flight details for a specific
 * airport.
 */

#include <stdio.h>
#include <stdlib.h>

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

int main()
{
    struct Airline airline;

    printf("Enter flight number: ");
    scanf("%d", &airline.flightNumber);
    while (getchar() != '\n');

    printf("Enter originating airport code: ");
    scanf("%s", airline.originatingAirport);
    while (getchar() != '\n');

    printf("Enter destination airport code: ");
    scanf("%s", airline.destinationAirport);
    while (getchar() != '\n');

    printf("Enter starting time (hh mm): ");
    scanf("%d %d", &airline.startingTime.hour, &airline.startingTime.minute);

    if (airline.startingTime.hour < 0 || airline.startingTime.hour > 23 ||
        airline.startingTime.minute < 0 || airline.startingTime.minute > 59)
    {
        printf("\nError: Invalid starting time\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    printf("Enter arriving time (hh mm): ");
    scanf("%d %d", &airline.arrivingTime.hour, &airline.arrivingTime.minute);
    while (getchar() != '\n');

    if (airline.arrivingTime.hour < 0 || airline.arrivingTime.hour > 23 ||
        airline.arrivingTime.minute < 0 || airline.arrivingTime.minute > 59)
    {
        printf("\nError: Invalid arriving time\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    printf("\nFlight details:\n");
    printf("Flight number: %d\n", airline.flightNumber);
    printf("Originating airport code: %s\n", airline.originatingAirport);
    printf("Destination airport code: %s\n", airline.destinationAirport);
    printf("Starting time: %02d:%02d\n", airline.startingTime.hour, airline.startingTime.minute);
    printf("Arriving time: %02d:%02d\n", airline.arrivingTime.hour, airline.arrivingTime.minute);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
