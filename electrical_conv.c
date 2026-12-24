//Project-1     Basic Electrical Parameter Calculator
/*By Ashin Sreejesh Madhavan
Started at 24/12/2026
C Programming Oneshot 1st Year*/

#include<stdio.h>
void main()
{
    printf("\t\t\t\t\t============ ELECTRICAL PARAMETER CALCULATOR ============\n");
    
    printf("\nAvailable operations that can be performed from this calculator are:\n");

    printf("\n***Ohm's Law Calculator***\n");
    printf("1. Calculate voltage.\n");
    printf("2. Calculate current.\n");
    printf("3. Calculate resistance.\n");

    printf("\n***Electrical Power Calculator***\n");
    printf("4. Calculate power when voltage and current is given.\n");
    printf("5. Calculate power when current and resistance is given.\n");
    printf("6. Calculate power when voltage and resistance is given.\n");

    printf("\nNote:\t ***Every measurements must be given in the required unit as mentioned in the calculator or else it might cause an error in calculations.***\n");

    int ch;
    float v,i,r,p;
    printf("\nEnter the number for which parameter to calculate: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1: printf("\nTo calculate Voltage[V]: \n");
        printf("Enter current [I] in Ampere: ");
        scanf("%f", &i);
        printf("Enter resistance [R] in Ohms: ");
        scanf("%f", &r);
        v=i*r;
        printf("Voltage [V] obtained is: %.2f Volts.\n", v);
        break;

        case 2: printf("\nTo calculate Current[I]: \n");
        printf("Enter voltage [V] in volts: ");
        scanf("%f", &v);
        printf("Enter resistance [R] in Ohms: ");
        scanf("%f", &r);
        i=v/r;
        printf("Current [I] obtained is: %.2f Ampere.\n", i);
        break;

        case 3: printf("\nTo calculate Resistance[R]: \n");
        printf("Enter voltage [V] in volts: ");
        scanf("%f", &v);
        printf("Enter current [I] in ampere: ");
        scanf("%f", &i);
        r=v/i;
        printf("Resistance [R] obtained is: %.2f Ohms.\n", r);
        break;

        case 4: printf("\nTo calculate power[P] when voltage and current is given:\n");
        printf("Enter voltage [V] in volts: ");
        scanf("%f", &v);
        printf("Enter current [I] in ampere: ");
        scanf("%f", &i);
        p=v*i;
        printf("Power [P] obtained is: %.2f Watts.\n", p);
        break;

        case 5: printf("\nTo calculate power[P] when current and resistance is given:\n");
        printf("Enter current [I] in ampere: ");
        scanf("%f", &i);
        printf("Enter resistance [R] in ohms: ");
        scanf("%f", &r);
        p=(i*i)*r;
        printf("Power [P] obtained is: %.2f Watts.\n", p);
        break;

        case 6: printf("\nTo calculate power[P] when voltage and resistance is given:\n");
        printf("Enter voltage [V] in volts: ");
        scanf("%f", &v);
        printf("Enter resistance [R] in ohms: ");
        scanf("%f", &r);
        p=(v*v)/r;
        printf("Power [P] obtained is: %.2f Watts.\n", p);
        break;

        default: printf("Invalid choice entered !!!");
        break;
    }
}