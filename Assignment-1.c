// Authors: Lakhwinder Madhar, Abhishek Bhatt and Edwin Liu

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    char again;

    do {
        int menu;
        float transportation, distance;
        int kwh;
        float meatConsumption, foodMiles, foodPackaging, foodWaste;
        float yearlyTransportationEmissions, yearlyHousingEmissions, yearlyWasteEmissions;
        float totalEmissions;
        const float canada = 14.2, usa = 14.9, uk = 4.6, india = 2.0;

        printf("\n=== CARBON FOOTPRINT CALCULATOR ===\n\n");

        // -------------------------------
        // TRANSPORTATION SECTION
        // -------------------------------
        do {
            printf("Select your transportation method:\n");
            printf("[1] Gasoline Car\n");
            printf("[2] Electric Car\n");
            printf("[3] Hybrid Car\n");
            printf("[4] Walk/Bike/Bus/Train\n");
            printf("Enter choice (1-4): ");
            scanf("%d", &menu);

            if (menu < 1 || menu > 4)
                printf("Invalid input, please select from the above options.\n\n");
        } while (menu < 1 || menu > 4);

        switch (menu) {
        case 1: transportation = 0.249; break;
        case 2: transportation = 0.0648; break;
        case 3: transportation = 0.194; break;
        case 4: transportation = 0.0; break;
        }

        printf("Enter distance driven per day (in km): ");
        scanf("%f", &distance);

        // -------------------------------
        // HOUSING SECTION
        // -------------------------------
        do {
            printf("\nSelect your housing type:\n");
            printf("[1] Small House/Flat (4000 kWh)\n");
            printf("[2] Medium House (7000 kWh)\n");
            printf("[3] Large House (12000 kWh)\n");
            printf("[4] Apartment/Condominium (4000 kWh)\n");
            printf("Enter choice (1-4): ");
            scanf("%d", &menu);

            if (menu < 1 || menu > 4)
                printf("Invalid input, please select from the above options.\n\n");
        } while (menu < 1 || menu > 4);

        switch (menu) {
        case 1: kwh = 4000; break;
        case 2: kwh = 7000; break;
        case 3: kwh = 12000; break;
        case 4: kwh = 4000; break;
        }

        // -------------------------------
        // FOOD CONSUMPTION SECTION
        // -------------------------------
        do {
            printf("\nSelect your meat and dairy consumption:\n");
            printf("[1] Above-average\n");
            printf("[2] Average\n");
            printf("[3] Below-average\n");
            printf("[4] Lacto-vegetarian\n");
            printf("[5] Vegan\n");
            printf("Enter choice (1-5): ");
            scanf("%d", &menu);

            if (menu < 1 || menu > 5)
                printf("Invalid input, please select from the above options.\n\n");
        } while (menu < 1 || menu > 5);

        switch (menu) {
        case 1: meatConsumption = 1.5; break;
        case 2: meatConsumption = 1.0; break;
        case 3: meatConsumption = 0.5; break;
        case 4: meatConsumption = 0.2; break;
        case 5: meatConsumption = 0.0; break;
        }

        // -------------------------------
        // FOOD MILES SECTION
        // -------------------------------
        do {
            printf("\nHow much of your food is produced locally?\n");
            printf("[1] Very little\n");
            printf("[2] Average\n");
            printf("[3] Above average\n");
            printf("[4] Almost all\n");
            printf("Enter choice (1-4): ");
            scanf("%d", &menu);

            if (menu < 1 || menu > 4)
                printf("Invalid input, please select from the above options.\n\n");
        } while (menu < 1 || menu > 4);

        switch (menu) {
        case 1: foodMiles = 0.5; break;
        case 2: foodMiles = 0.2; break;
        case 3: foodMiles = 0.1; break;
        case 4: foodMiles = 0.0; break;
        }

        // -------------------------------
        // FOOD PACKAGING SECTION
        // -------------------------------
        do {
            printf("\nLevel of food packaging/processing?\n");
            printf("[1] Above average\n");
            printf("[2] Average\n");
            printf("[3] Below average\n");
            printf("[4] Very little\n");
            printf("Enter choice (1-4): ");
            scanf("%d", &menu);

            if (menu < 1 || menu > 4)
                printf("Invalid input, please select from the above options.\n\n");
        } while (menu < 1 || menu > 4);

        switch (menu) {
        case 1: foodPackaging = 0.5; break;
        case 2: foodPackaging = 0.2; break;
        case 3: foodPackaging = 0.1; break;
        case 4: foodPackaging = 0.0; break;
        }

        // -------------------------------
        // FOOD WASTE SECTION
        // -------------------------------
        do {
            printf("\nHow much food do you waste?\n");
            printf("[1] Above average\n");
            printf("[2] Average\n");
            printf("[3] Below average\n");
            printf("[4] Very little\n");
            printf("Enter choice (1-4): ");
            scanf("%d", &menu);

            if (menu < 1 || menu > 4)
                printf("Invalid input, please select from the above options.\n\n");
        } while (menu < 1 || menu > 4);

        switch (menu) {
        case 1: foodWaste = 0.5; break;
        case 2: foodWaste = 0.2; break;
        case 3: foodWaste = 0.1; break;
        case 4: foodWaste = 0.0; break;
        }

        // -------------------------------
        // EMISSION CALCULATIONS
        // -------------------------------
        yearlyTransportationEmissions = (distance * transportation * 365) / 1000;
        yearlyHousingEmissions = (kwh * 0.417) / 1000;
        yearlyWasteEmissions = 0.2 + meatConsumption + foodMiles + foodPackaging + foodWaste;
        totalEmissions = yearlyTransportationEmissions + yearlyHousingEmissions + yearlyWasteEmissions;

        // -------------------------------
        // DISPLAY OUTPUT
        // -------------------------------
        printf("\n=========================================\n");
        printf("Category-wise Breakdown:\n");
        printf("Transportation: %.2f tonnes CO2\n", yearlyTransportationEmissions);
        printf("Housing: %.2f tonnes CO2\n", yearlyHousingEmissions);
        printf("Food: %.2f tonnes CO2\n", yearlyWasteEmissions);
        printf("-----------------------------------------\n");
        printf("Your Total Annual Carbon Footprint: %.2f tonnes CO2\n", totalEmissions);
        printf("=========================================\n");

        // -------------------------------
        // COMPARISON WITH OTHER COUNTRIES
        // -------------------------------
        printf("\nComparison with other countries:\n");
        printf("Canada: %.1f tonnes/person\n", canada);
        printf("USA: %.1f tonnes/person\n", usa);
        printf("UK: %.1f tonnes/person\n", uk);
        printf("India: %.1f tonnes/person\n", india);

        if (totalEmissions > canada)
            printf("\nYour footprint is ABOVE the Canadian average. Try reducing energy and travel.\n");
        else
            printf("\nYour footprint is BELOW the Canadian average. Great job! Keep being sustainable.\n");

        // -------------------------------
        // ECO-FRIENDLY TIPS
        // -------------------------------
        printf("\nTips for a Greener Lifestyle:\n");
        printf("- Use public transport or carpool.\n");
        printf("- Reduce meat and dairy intake.\n");
        printf("- Turn off lights and appliances when not in use.\n");
        printf("- Buy local and seasonal food.\n");
        printf("- Recycle and compost your waste.\n");

        // -------------------------------
        // CONTINUE OR EXIT
        // -------------------------------
        printf("\nDo you want to perform another calculation? (y/n): ");
        scanf(" %c", &again);

    } while (again == 'y' || again == 'Y');

    printf("\nThank you for using the Carbon Footprint Calculator! Goodbye!\n");
    return 0;
}
