//Idea: Create an Ohm's Law Calculator
#include <stdio.h>

int main (void)
{
//1.Declaring variables
int option = -1;
double v,i,r,p; // double for decimal values
//2.Menu
do {
    printf("\n=== Ohm's Calculator ===\n");
    printf(" 1. Calculate Voltage ( V = I * R ) \n");
    printf(" 2. Calculate Power ( P = V * I ) \n ");
    printf(" 3. Calculate Resistance ( R = V / I ) \n");
    printf(" 4. Calculate Current ( I = V / R ) \n");
    printf(" 0. Exit \n");
    printf("Select: ");
    scanf("%d", &option);
//Switch
switch (option) {
    //Exit
    case 0:
        printf(" Exiting... \n");
        break ;

    default: //In case they enter a number that is not in the menu
        printf(" Invalid Option \n");
        break;
    //Voltage
    case 1:
        printf("\n Current in Amperes (A): ");
        scanf("%lf", &i);
        printf("\n Resistance in Ohm's (Ω): ");
        scanf("%lf", &r);
        v = i * r ;
        printf("\n Total = %.2f V\n", v);
        break;
    //Power
    case 2:
        printf(" Voltage in Volts (V):  ");
        scanf("%lf", &v);
        printf("\n Current in Amperes (A): ");
        scanf("%lf", &i);
        p = v * i ;
        printf("\n Total = %.2f W\n", p);
        break;
    //Resistance
    case 3:
        printf(" Voltage in Volts (V): ");
        scanf("%lf", &v);
        printf("\n Current in Amperes (A): ");
        scanf("%lf", &i);
        if ( i == 0 ) {
        printf("\n Cannot divide by zero \n"); }
        else {
        r = v / i ;
        printf("\n Total = %.2f Ω \n", r);
        } break;
    //Current
    case 4:
        printf(" Voltage in Volts (V): ");
        scanf("%lf", &v);
        printf("\n Resistance in Omh's (Ω): ");
        scanf("%lf", &r);
        if (r == 0) {
        printf("\n Cannot divide by zero \n");
        }
        else {
            i = v / r ;
            printf("\n Total = %.6f A\n", i);
        } break;
}
} while (option!=0); //Exit with 0
return 0;
}
