// Ohm's law calculator using pointers
#include <stdint.h>
#include <stdio.h>

// Clear leftover input when scanf fails
void clear_buffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

// Returns 0 on success, -1 on invalid resistance or NULL pointers
int32_t calculate_ohm_metrics(double voltage, double resistance,
                              double *out_current, double *out_power)
{
    if (out_current == NULL || out_power == NULL || resistance <= 0.0) {
        return -1;
    }

    *out_current = voltage / resistance;
    *out_power = voltage * (*out_current);

    return 0;
}

int main(void)
{
    double voltage = 0.0;
    double resistance = 0.0;
    double current = 0.0;
    double power = 0.0;

    printf("Voltage (V): ");
    while (scanf("%lf", &voltage) != 1) {
        clear_buffer();
        printf("Error: invalid voltage. Try again: ");
    }

    printf("Resistance (Ohm): ");
    while (scanf("%lf", &resistance) != 1) {
        clear_buffer();
        printf("Error: invalid resistance. Try again: ");
    }

    int32_t status = calculate_ohm_metrics(voltage, resistance, &current, &power);
    if (status != 0) {
        printf("Error: resistance must be greater than 0.\n");
        return 1;
    }

    printf("\nCurrent: %.4f A (%.2f mA)\n", current, current * 1000.0);
    printf("Power:   %.4f W (%.2f mW)\n", power, power * 1000.0);

    return 0;
}
