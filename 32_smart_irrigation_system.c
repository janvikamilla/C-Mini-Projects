#include <stdio.h>

void checkIrrigation(int moisture, int waterLevel) {

    printf("\n===== IRRIGATION REPORT =====\n");

    if (moisture < 0 || moisture > 100 ||
        waterLevel < 0 || waterLevel > 100) {

        printf("Invalid sensor readings!");
    }

    else if (moisture < 30 && waterLevel >= 20) {

        printf("Soil Status: DRY");
        printf("\nWater Pump: ON");
        printf("\nAction: Watering Started!");
    }

    else if (moisture < 30 && waterLevel < 20) {

        printf("Soil Status: DRY");
        printf("\nWater Pump: OFF");
        printf("\nALERT: Water Tank is Low!");
    }

    else if (moisture <= 60) {

        printf("Soil Status: MODERATE");
        printf("\nWater Pump: OFF");
        printf("\nAction: Monitoring Required");
    }

    else {

        printf("Soil Status: WET");
        printf("\nWater Pump: OFF");
        printf("\nAction: No Watering Required");
    }
}

int main() {

    int moisture, waterLevel;

    printf("==============================\n");
    printf("   SMART IRRIGATION SYSTEM\n");
    printf("==============================\n");

    printf("\nEnter Soil Moisture (0-100): ");
    scanf("%d", &moisture);

    printf("Enter Water Tank Level (0-100): ");
    scanf("%d", &waterLevel);

    checkIrrigation(moisture, waterLevel);

    printf("\n\nMonitoring Completed!\n");

    return 0;
}
