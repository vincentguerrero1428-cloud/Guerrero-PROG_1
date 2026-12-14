#include <stdio.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee);


float calculateFare(char travelClass)
{
    float baseFare;

    switch(travelClass)
    {
        case 'E':
        case 'e':
            baseFare = 2500.0;
            break;

        case 'B':
        case 'b':
            baseFare = 6500.0;
            break;

        default:
            return -1;
    }

    return baseFare;
}



float checkBaggage(char travelClass, float baggageWeight)
{
    float allowance;
    float excessFee;

    if(travelClass == 'E' || travelClass == 'e')
    {
        allowance = 20;
    }
    else
    {
        allowance = 40;
    }

    if(baggageWeight > allowance)
    {
        excessFee = (baggageWeight - allowance) * 150;
    }
    else
    {
        excessFee = 0;
    }

    return excessFee;
}



void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee)
{
    float allowance;
    float totalFare;

    if(travelClass == 'E' || travelClass == 'e')
    {
        allowance = 20;
        printf("\nTravel Class: Economy");
    }
    else
    {
        allowance = 40;
        printf("\nTravel Class: Business");
    }

    totalFare = baseFare + excessFee;

    printf("\nBase Fare: PHP %.2f", baseFare);
    printf("\nBaggage Weight: %.2f (Allowance: %.0f kg)",
           baggageWeight, allowance);
    printf("\nExcess Baggage Fee: PHP %.2f", excessFee);
    printf("\nTotal Fare: PHP %.2f", totalFare);

    printf("\n\t---------------------------");
}



int main(void)
{
    char travelClass;
    float baggageWeight;
    float baseFare;
    float excessFee;

    printf("Enter Travel class (E/Economy or B/Business): ");
    scanf(" %c", &travelClass);

    printf("\nEnter Baggage weight: ");
    scanf("%f", &baggageWeight);

    if(baggageWeight <= 0)
    {
        printf("\nINVALID BAGGAGE WEIGHT!");
        return 1;
    }

    baseFare = calculateFare(travelClass);

    if(baseFare == -1)
    {
        printf("\nERROR: Invalid Travel Class!");
        return 1;
    }

    excessFee = checkBaggage(travelClass, baggageWeight);

    printf("\n\t-----BOARDING SUMMARY-----");

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}
