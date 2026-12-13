#include <stdio.h>
#include <stdint.h>

// flush leftover chars from stdin
void clear_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

double get_prefix_factor(int32_t prefix_option) {
    switch (prefix_option) {
        case 1: return 1e-6; // micro (u)
        case 2: return 1e-3; // milli (m)
        case 3: return 1.0;  // base
        case 4: return 1e3;  // kilo (k)
        case 5: return 1e6;  // mega (M)
        default: return 0.0;
    }
}

void menu_prefix(void) {
    int32_t sub_option = -1;
    double value = 0.0;

    do {
        printf("\n=== Prefix Converter ===\n");
        printf("Select input prefix:\n");
        printf(" 1. micro (u)\n");
        printf(" 2. milli (m)\n");
        printf(" 3. base (1)\n");
        printf(" 4. kilo (k)\n");
        printf(" 5. mega (M)\n");
        printf(" 0. Back to main menu\n");
        printf("Select: ");

        if (scanf("%d", &sub_option) != 1) {
            printf("Invalid input. Enter a number.\n");
            clear_buffer();
            sub_option = -1;
            continue;
        }

        if (sub_option == 0) {
            printf("Returning to main menu...\n");
            break;
        }

        double factor = get_prefix_factor(sub_option);
        if (factor == 0.0) {
            printf("Invalid option.\n");
            continue;
        }

        printf("Enter value: ");
        if (scanf("%lf", &value) != 1) {
            printf("Invalid value. Enter a number.\n");
            clear_buffer();
            continue;
        }

        // convert to base unit first, then scale to all prefixes
        double base_value = value * factor;

        printf("\n--- Conversions ---\n");
        printf(" micro (u): %.6g\n", base_value / 1e-6);
        printf(" milli (m): %.6g\n", base_value / 1e-3);
        printf(" base     : %.6g\n", base_value);
        printf(" kilo  (k): %.6g\n", base_value / 1e3);
        printf(" mega  (M): %.6g\n", base_value / 1e6);

    } while (sub_option != 0);
}

void menu_ohm(void) {
    int32_t sub_option = -1;
    double voltage = 0.0, current = 0.0, resistance = 0.0, power = 0.0;

    do {
        printf("\n=== Ohm's Calculator ===\n");
        printf(" 1. Calculate Voltage (V = I * R)\n");
        printf(" 2. Calculate Power (P = V * I)\n");
        printf(" 3. Calculate Resistance (R = V / I)\n");
        printf(" 4. Calculate Current (I = V / R)\n");
        printf(" 0. Back to main menu\n");
        printf("Select: ");

        if (scanf("%d", &sub_option) != 1) {
            printf("Invalid input. Enter a number.\n");
            clear_buffer();
            sub_option = -1;
            continue;
        }

        switch (sub_option) {
            case 0:
                printf("Returning to main menu...\n");
                break;

            case 1:
                printf("\nCurrent in Amperes (A): ");
                if (scanf("%lf", &current) != 1) {
                    printf("Invalid input.\n");
                    clear_buffer();
                    break;
                }
                printf("Resistance in Ohms (Ω): ");
                if (scanf("%lf", &resistance) != 1) {
                    printf("Invalid input.\n");
                    clear_buffer();
                    break;
                }
                if (resistance < 0) {
                    printf("Resistance cannot be negative.\n");
                    break;
                }
                voltage = current * resistance;
                printf("Total = %.2f V\n", voltage);
                break;

            case 2:
                printf("\nVoltage in Volts (V): ");
                if (scanf("%lf", &voltage) != 1) {
                    printf("Invalid input.\n");
                    clear_buffer();
                    break;
                }
                printf("Current in Amperes (A): ");
                if (scanf("%lf", &current) != 1) {
                    printf("Invalid input.\n");
                    clear_buffer();
                    break;
                }
                power = voltage * current;
                printf("Total = %.4f W (%.2f mW)\n", power, power * 1000.0);
                break;

            case 3:
                printf("\nVoltage in Volts (V): ");
                if (scanf("%lf", &voltage) != 1) {
                    printf("Invalid input.\n");
                    clear_buffer();
                    break;
                }
                printf("Current in Amperes (A): ");
                if (scanf("%lf", &current) != 1) {
                    printf("Invalid input.\n");
                    clear_buffer();
                    break;
                }
                if (current == 0) {
                    printf("Cannot divide by zero.\n");
                } else {
                    resistance = voltage / current;
                    printf("Total = %.2f Ω\n", resistance);
                }
                break;

            case 4:
                printf("\nVoltage in Volts (V): ");
                if (scanf("%lf", &voltage) != 1) {
                    printf("Invalid input.\n");
                    clear_buffer();
                    break;
                }
                printf("Resistance in Ohms (Ω): ");
                if (scanf("%lf", &resistance) != 1) {
                    printf("Invalid input.\n");
                    clear_buffer();
                    break;
                }
                if (resistance <= 0) {
                    printf("Resistance must be greater than zero.\n");
                } else {
                    current = voltage / resistance;
                    printf("Total = %.6f A\n", current);
                }
                break;

            default:
                printf("Invalid option.\n");
                break;
        }
    } while (sub_option != 0);
}

void menu_frequency(void) {
    int32_t sub_option = -1;
    double freq = 0.0;

    do {
        printf("\n=== Frequency to Period ===\n");
        printf(" 1. Hz\n");
        printf(" 2. kHz\n");
        printf(" 3. MHz\n");
        printf(" 0. Back to main menu\n");
        printf("Select: ");

        if (scanf("%d", &sub_option) != 1) {
            printf("Invalid input. Enter a number.\n");
            clear_buffer();
            sub_option = -1;
            continue;
        }

        if (sub_option == 0) {
            printf("Returning to main menu...\n");
            break;
        }

        double factor = 0.0;
        if (sub_option == 1) {
            factor = 1.0;
        } else if (sub_option == 2) {
            factor = 1e3;
        } else if (sub_option == 3) {
            factor = 1e6;
        } else {
            printf("Invalid option.\n");
            continue;
        }

        printf("Enter frequency: ");
        if (scanf("%lf", &freq) != 1) {
            printf("Invalid value. Enter a number.\n");
            clear_buffer();
            continue;
        }
        // avoid div by zero or negative period
        if (freq <= 0) {
            printf("Frequency must be greater than 0.\n");
            continue;
        }

        double freq_hz = freq * factor;
        double period_s = 1.0 / freq_hz;

        printf("\n--- Period (T = 1 / f) ---\n");
        printf(" Seconds (s)      : %.6g s\n", period_s);
        printf(" Microseconds (us): %.6g us\n", period_s * 1e6);
        printf(" Nanoseconds (ns) : %.6g ns\n", period_s * 1e9);

    } while (sub_option != 0);
}

int main(void) {
    int32_t option = -1;

    do {
        printf("\n=== OHMBENCH v1.0 ===\n");
        printf(" 1. Prefix Converter\n");
        printf(" 2. Ohm's Law & Power\n");
        printf(" 3. Frequency / Period\n");
        printf(" 0. Exit\n");
        printf("Select: ");

        if (scanf("%d", &option) != 1) {
            printf("Invalid input. Enter a number.\n");
            clear_buffer();
            option = -1;
            continue;
        }

        switch (option) {
            case 1:
                menu_prefix();
                break;
            case 2:
                menu_ohm();
                break;
            case 3:
                menu_frequency();
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid option.\n");
                break;
        }
    } while (option != 0);

    return 0;
}
