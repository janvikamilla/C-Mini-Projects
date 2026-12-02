#include <stdio.h>

int main() {

    int sensor[5];
    int sum = 0;
    int highest, lowest;
    int count = 0;
    float average;

    printf("==============================\n");
    printf("   ROBOT SENSOR ANALYZER\n");
    printf("==============================\n");

    // Input sensor readings
    for (int i = 0; i < 5; i++) {
        printf("Enter Sensor %d Reading: ", i + 1);
        scanf("%d", &sensor[i]);
    }

    highest = sensor[0];
    lowest = sensor[0];

    // Analyze sensor data
    for (int i = 0; i < 5; i++) {

        sum += sensor[i];

        if (sensor[i] > highest) {
            highest = sensor[i];
        }

        if (sensor[i] < lowest) {
            lowest = sensor[i];
        }

        if (sensor[i] > 50) {
            count++;
        }
    }

    average = sum / 5.0;

    printf("\n===== SENSOR REPORT =====\n");

    for (int i = 0; i < 5; i++) {
        printf("Sensor %d: %d\n", i + 1, sensor[i]);
    }

    printf("\nAverage Reading: %.2f", average);
    printf("\nHighest Reading: %d", highest);
    printf("\nLowest Reading: %d", lowest);
    printf("\nReadings Above 50: %d", count);

    printf("\n\nAnalysis Completed!\n");

    return 0;
}
