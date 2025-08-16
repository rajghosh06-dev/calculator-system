#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>

#define M_PI 3.14159265358979323846 //Define PI for trigonometric calculations

int inputAB(int *a, int *b) //reusable function to take two Inputs
{
    printf("Enter A value: ");
    scanf("%d",a);
    printf("Enter B value: ");
    scanf("%d",b);
    return 0;
}
void basicOperation()
{
    int choice, a, b, loop = 1;
    inputAB(&a, &b);
    while(loop == 1)
    {
        printf("Select an Operation you want to perform:\n1. ADDITION\n2. SUBTRACTION\n3. MULTIPLICATION\n4. DIVISION\n5. MODULUS\n6. EXIT\nEnter your CHOICE: ");
        scanf("%d",&choice);
        switch(choice)
        {
                case 1: printf("\nADDITION is: %d",a+b);
                        break;
                case 2: printf("\nSUBTRACTION is: %d", a - b);
                        break;
                case 3: printf("\nMULTIPLICATION is: %d",a*b);
                        break;
                case 4: if(b != 0)
                        {
                                printf("\nDIVISION is: %.4f", (float)a / b);
                        }
                        else
                        {
                                printf("\nERROR: Division by zero");
                        }
                        break;
                case 5: printf("\nMODULUS is: %d",a%b);
                        break;
                case 6: printf("\nEXITING.....\nGoing to Main Interface.....\n");
                        loop++;
                        return 0;
                        break;
                default: printf("\nERROR, try again");
                        break;
        }
    }
}
void trigonometricOperation()
{
    int choice;
    double angle;

    printf("\n-- TRIGONOMETRIC OPERATIONS --\n");
    printf("Select an Operation:\n");
    printf("1. Sine\n2. Cosine\n3. Tangent\n4. Cotangent\n5. Secant\n6. Cosecant\n7. EXIT\nYour Choice: ");
    scanf("%d", &choice);

    if(choice >= 1 && choice <= 6)
    {
        printf("Enter angle in degrees: ");
        scanf("%lf", &angle);
        angle = angle * M_PI / 180.0; // Convert to radians
    }

    switch(choice)
    {
        case 1: printf("sin(%.2lf°) = %.4lf\n", angle * 180.0 / M_PI, sin(angle)); break;
        case 2: printf("cos(%.2lf°) = %.4lf\n", angle * 180.0 / M_PI, cos(angle)); break;
        case 3: printf("tan(%.2lf°) = %.4lf\n", angle * 180.0 / M_PI, tan(angle)); break;
        case 4: 
            if(tan(angle) != 0)
                printf("cot(%.2lf°) = %.4lf\n", angle * 180.0 / M_PI, 1.0 / tan(angle));
            else
                printf("ERROR: Cotangent undefined\n");
            break;
        case 5: 
            if(cos(angle) != 0)
                printf("sec(%.2lf°) = %.4lf\n", angle * 180.0 / M_PI, 1.0 / cos(angle));
            else
                printf("ERROR: Secant undefined\n");
            break;
        case 6: 
            if(sin(angle) != 0)
                printf("csc(%.2lf°) = %.4lf\n", angle * 180.0 / M_PI, 1.0 / sin(angle));
            else
                printf("ERROR: Cosecant undefined\n");
            break;
        case 7: printf("Exiting Trigonometric Operations...\n"); break;
        default: printf("Invalid choice. Try again.\n"); break;
    }
}
void logarithm()
{
        int choice, value = 0;
        printf("\n\t--LOGARITHM--\n1. BASE E\n2. BASE 10\n3. EXIT\nChoose an Option:");
        scanf("%d",&choice);
        
        switch(choice)
        {
                case 1: printf("\n\t--LOGARITHM (base e)--\t\n");
                        printf("Enter the value:");
                        scanf("%d",&value);
                        printf("\nLog %d (base e) is: %.4lf ",value, log(value));
                        break;

                case 2: printf("\n\t--LOGARITHM (base 10)--\t\n");
                        printf("Enter the value:");
                        scanf("%d",&value);
                        printf("\nLog %d (base 10) is: %.4lf ",value, log10(value));
                        break;

                default: printf("\nERROR. Try Again.");
                        break;
        }
}
void scientificOperation()
{
        int i=1, choice, value = 0;
        
        while(i==1)
        {
                printf("1. Power\n2. Root\n3. Logarithm \n4. Exponential\n5. Trigonometric Functions\n6. Absolute Value\n7. EXIT\n");
                scanf("%d",&choice);

                switch(choice)
                {
                        case 1: {
                                        printf("\n\t--POWER--\t\n");
                                        int power=0;
                                        printf("Enter the value (in a^b FORMAT):");
                                        scanf("%d%d",&value,&power);
                                        printf("%d^%d is:%.4lf",value, power, pow(value,power));
                                        break;
                                }

                        case 2: {
                                        int rootchoice, n = 0;
                                        printf("\n\t--ROOT--\t\n");
                                        printf("Operations:\n1. SQUARE\n2. CUBE\n3. nth Root\nChoose an Option:");
                                        scanf("%d",&rootchoice);

                                        switch(rootchoice)
                                        {
                                                case 1: {
                                                                printf("\n--SQUARE ROOT--\n");
                                                                printf("Enter the value:");
                                                                scanf("%d",&value);
                                                                printf("\nSquare Root of the given Number %d is: %.4lf",value, sqrt(value));
                                                                break;
                                                        }
                                                case 2: {
                                                                printf("\n--CUBE ROOT--\n");
                                                                printf("Enter the value:");
                                                                scanf("%d",&value);
                                                                printf("\nCube Root of the given number %d is %.4lf:",value, cbrt(value));
                                                                break;
                                                        }
                                                case 3: {
                                                                printf("\n--For nth ROOT--\n");
                                                                printf("Enter the value of 'n' for finding nth ROOT:");
                                                                scanf("%d",&n);
                                                                printf("\nEnter the value:");
                                                                scanf("%d",&value);
                                                                printf("\n%dth root of %d is: %.4lf",n, value, pow(value,(1.0/n)));
                                                                break;
                                                        }
                                                default: printf("ERROR. Try Again.");
                                                        break;
                                        }
                                        break;
                                }

                        case 3: logarithm();
                                break;

                        case 4: printf("\n\t--EXPONENTIAL--\n");
                                printf("Enter the Value: ");
                                scanf("%d",&value);
                                printf("e^%d value is: %.4lf",value, exp(value));
                                break;

                        case 5: printf("\n\t--TRIGNOMETRIC FUNCTIONS--\t\n");
                                trigonometricOperation();
                                break;

                        case 6: printf("\n\t--ABSOLUTE VALUE--\t\n");
                                printf("Enter the value: ");
                                scanf("%d",&value);
                                printf("|%d| is: %.0lf",value, fabs((double)value));
                                break;

                        case 7: printf("\nExiting.....\n");
                                i++;
                                break;

                        default:printf("ERROR. Try Again.");
                                break;
                }
        }
}
void expressionOperation();

int main()
{
    int choice, ex = 1;
    printf(" \n\t----- CALCULATOR SYSTEM ----- \n");

    while(ex == 1)
    {
        printf("\nSelect a Choice:\n1. Basic Operation\n2. Scientific Operation\n3. Expression Operation\n4. EXIT\nYour Choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
                case 1: basicOperation();
                        break;
                case 2: scientificOperation();
                        break;
                case 3: expressionOperation();
                        break;
                case 4: printf("Exiting...\n");
                        ex = 0;
                        break;
                default: printf("ERROR: Invalid choice\n");
                        break;
        }
    }
    return 0;
}