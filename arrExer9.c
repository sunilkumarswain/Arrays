#include <stdio.h>

// Simulated Open-loop control
void open_loop_control(int schedule[], int hours) {
    printf("Open-loop control:\n");
    for (int i = 0; i < hours; i++) {
        if (schedule[i] == 1) {
            printf("Hour %d: Heater ON\n", i);
        } else {
            printf("Hour %d: Heater OFF\n", i);
        }
    }
}

// Simulated Closed-loop control with feedback
void closed_loop_control(int current_temp, int target_temp) {
    printf("\nClosed-loop control:\n");
    while (current_temp != target_temp) {
        if (current_temp < target_temp) {
            printf("Heating to increase temperature. Current: %d\n", ++current_temp);
        } else if (current_temp > target_temp) {
            printf("Cooling to decrease temperature. Current: %d\n", --current_temp);
        }
    }
    printf("Target temperature %d reached.\n", target_temp);
}

void arrExer9() {
    int schedule[24] = {1, 0, 0, 1, 1, 0, 0, 0, 1, 1, 0, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 1, 0, 0};
    int hours = 24;

    // Open-loop control example
    open_loop_control(schedule, hours);

    // Closed-loop control example
    int current_temp = 18;
    int target_temp = 22;
    closed_loop_control(current_temp, target_temp);

}

