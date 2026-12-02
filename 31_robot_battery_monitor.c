#include <stdio.h>

int main() {
int battery;

printf("\n==============================\n");
printf("   ROBOT BATTERY MONITOR\n");
printf("==============================\n");

printf("\nEnter Battery Percentage: ");
scanf("%d", &battery);

if (battery < 0 || battery > 100) {
    printf("\nInvalid Battery Percentage!");
}
else if (battery >= 75) {
    printf("\nBattery Status: FULL");
    printf("\nRobot Condition: READY");
}
else if (battery >= 40) {
    printf("\nBattery Status: GOOD");
    printf("\nRobot Condition: NORMAL");
}
else if (battery >= 20) {
    printf("\nBattery Status: LOW");
    printf("\nWarning: Please Charge Soon!");
}
else {
    printf("\nBattery Status: CRITICAL");
    printf("\nALERT: Robot Needs Charging Immediately!");
}

printf("\n\n==============================\n");
printf("       MONITORING ENDED\n");
printf("==============================\n");

return 0;

}
