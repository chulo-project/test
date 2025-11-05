/**  
 * NTC charges the following rate for local calls from a customer.
 * First 30 calls: Free
 * 31 to 60 calls: Rs. 0.50 per call
 * Above 60 calls: Rs. 1 per call
 * WAP to find the amount paid by the customer,
 * if the total numbers of calls is given.
 */

#include <stdio.h>

int main()
{
    int numCalls;
    float amount;

    printf("Enter the total number of calls: ");
    scanf("%d", &numCalls);
    while (getchar() != '\n');

    // When the number of calls is 30 or less
    if (numCalls <= 30)
    {
        amount = 0;
    }
    // When the number of calls is between 31 and 60
    else if (numCalls <= 60)
    {
        amount = (numCalls - 30) * 0.5;
    }
    // When the number of calls is above 60
    else
    {
        amount = 30 * 0.5 + (numCalls - 60);
    }

    printf("\nAmount paid: Rs. %g\n", amount);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
