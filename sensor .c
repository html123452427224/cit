#include <stdio.h>
#include <stdbool.h>

// Function to check if a machine is ON
bool is_on(unsigned int status, int machine_number) {
    return (status >> machine_number) & 1;
}

int main() {
    unsigned int machine_status = 0b11110110;  // example status
    int num_machines = 8;

    printf("Machine statuses:\n");
    for (int i = 0; i < num_machines; i++) {
        printf("Machine %d: %s\n", i, is_on(machine_status, i) ? "ON (true)" : "OFF (false)");
    }

    // Example: check a single machine
    int machine_to_check = 4;
    if (is_on(machine_status, machine_to_check)) {
        printf("Machine %d is ON\n", machine_to_check);
    } else {
        printf("Machine %d is OFF\n", machine_to_check);
    }

    return 0;
}
