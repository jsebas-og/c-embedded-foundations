#include <stdio.h>

void swap_doubles(double *a, double *b)
{
    if (a == NULL || b == NULL) {
        return;
    }

    double temp = *a;
    *a = *b;
    *b = temp;
}

// Keep voltage inside [min_v, max_v] to simulate pin protection
void clamp_voltage(double *voltage, double min_v, double max_v)
{
    if (voltage == NULL || min_v > max_v) {
        return;
    }

    if (*voltage < min_v) {
        *voltage = min_v;
    } else if (*voltage > max_v) {
        *voltage = max_v;
    }
}

int main(void)
{
    double v1 = 1.8;
    double v2 = 5.0;

    printf("Swap before: v1=%.2f V, v2=%.2f V\n", v1, v2);
    swap_doubles(&v1, &v2);
    printf("Swap after:  v1=%.2f V, v2=%.2f V\n\n", v1, v2);

    const double min_v = 0.0;
    const double max_v = 3.3;

    double low_v = -1.5;
    double ok_v = 2.1;
    double high_v = 5.0;

    printf("Clamp before: %.2f V | %.2f V | %.2f V\n", low_v, ok_v, high_v);
    clamp_voltage(&low_v, min_v, max_v);
    clamp_voltage(&ok_v, min_v, max_v);
    clamp_voltage(&high_v, min_v, max_v);
    printf("Clamp after:  %.2f V | %.2f V | %.2f V\n", low_v, ok_v, high_v);

    return 0;
}
