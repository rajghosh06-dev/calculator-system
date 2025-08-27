#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#define PIE 3.14159265358979323846
#define MAX_EXP 25
#define MAX_DEG 10

int inputAB(int *a, int *b)
{
    printf("\nEnter A value: ");
    scanf("%d", a);
    printf("Enter B value: ");
    scanf("%d", b);
    return 0;
}

void basicOperation()
{
    int choice, a, b, loop = 1;
    inputAB(&a, &b);
    while (loop == 1)
    {
        printf("\n\t-- BASIC OPERATIONS --\n");
        printf("1. ADDITION\n2. SUBTRACTION\n3. MULTIPLICATION\n4. DIVISION\n5. MODULUS\n6. EXIT\n");
        printf("Enter your CHOICE: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1: printf("\nADDITION is: %d\n", a + b);
                    break;
            case 2: printf("\nSUBTRACTION is: %d\n", a - b);
                    break;
            case 3: printf("\nMULTIPLICATION is: %d\n", a * b);
                    break;
            case 4: if (b != 0)
                        printf("\nDIVISION is: %.4f\n", (float)a / b);
                    else
                        printf("\nERROR: Division by zero\n");
                    break;
            case 5: printf("\nMODULUS is: %d\n", a % b);
                    break;
            case 6: printf("\nEXITING...\nReturning to Main Menu...\n");
                    loop++;
                    return;
            default:printf("\nERROR: Invalid choice. Try again.\n");
                    break;
        }
    }
}

void trigonometricOperation()
{
    int choice;
    double angle;
    printf("\n\t-- TRIGONOMETRIC OPERATIONS --\n");
    printf("1. Sine\n2. Cosine\n3. Tangent\n4. Cotangent\n5. Secant\n6. Cosecant\n7. EXIT\n");
    printf("Your Choice: ");
    scanf("%d", &choice);

    if (choice >= 1 && choice <= 6)
    {
        printf("Enter angle in degrees: ");
        scanf("%lf", &angle);
        angle = angle * PIE / 180.0;
    }

    switch (choice)
    {
        case 1: printf("\nsin = %.4lf\n", sin(angle));
                break;
        case 2: printf("\ncos = %.4lf\n", cos(angle));
                break;
        case 3: printf("\ntan = %.4lf\n", tan(angle));
                break;
        case 4: if (tan(angle) != 0)
                    printf("\ncot = %.4lf\n", 1.0 / tan(angle));
                else
                    printf("\nERROR: Cotangent undefined\n");
                break;
        case 5: if (cos(angle) != 0)
                    printf("\nsec = %.4lf\n", 1.0 / cos(angle));
                else
                    printf("\nERROR: Secant undefined\n");
                break;
        case 6: if (sin(angle) != 0)
                    printf("\ncsc = %.4lf\n", 1.0 / sin(angle));
                else
                    printf("\nERROR: Cosecant undefined\n");
                break;
        case 7: printf("\nExiting Trigonometric Operations...\n");
                break;
        default:printf("\nInvalid choice. Try again.\n");
                break;
    }
}

void logarithm()
{
    int choice, value;
    printf("\n\t-- LOGARITHM --\n");
    printf("1. BASE E\n2. BASE 10\n3. EXIT\nChoose an Option: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter the value: ");
            scanf("%d", &value);
            printf("Log (base e) of %d is: %.4lf\n", value, log(value));
            break;
        case 2:
            printf("Enter the value: ");
            scanf("%d", &value);
            printf("Log (base 10) of %d is: %.4lf\n", value, log10(value));
            break;
        case 3:
            printf("Exiting Logarithm...\n");
            break;
        default:
            printf("ERROR: Invalid choice. Try again.\n");
            break;
    }
}

void scientificOperation()
{
    int choice, value;
    while (1)
    {
        printf("\n\t-- SCIENTIFIC OPERATIONS --\n");
        printf("1. Power\n2. Root\n3. Logarithm\n4. Exponential\n5. Trigonometric Functions\n6. Absolute Value\n7. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            {
                int power;
                printf("Enter base and exponent (a^b): ");
                scanf("%d%d", &value, &power);
                printf("%d^%d = %.4lf\n", value, power, pow(value, power));
                break;
            }
            case 2:
            {
                int rootchoice, n;
                printf("1. Square Root\n2. Cube Root\n3. nth Root\nChoose an Option: ");
                scanf("%d", &rootchoice);
                switch (rootchoice)
                {
                    case 1: printf("Enter value: ");
                            scanf("%d", &value);
                            printf("√%d = %.4lf\n", value, sqrt(value));
                            break;
                    case 2: printf("Enter value: ");
                            scanf("%d", &value);
                            printf("∛%d = %.4lf\n", value, cbrt(value));
                            break;
                    case 3: printf("Enter n and value: ");
                            scanf("%d%d", &n, &value);
                            printf("%dth root of %d = %.4lf\n", n, value, pow(value, 1.0 / n));
                            break;
                    default:printf("ERROR: Invalid choice.\n");
                            break;
                }
                break;
            }
            case 3: logarithm();
                    break;
            case 4:printf("Enter value: ");
                    scanf("%d", &value);
                    printf("e^%d = %.4lf\n", value, exp(value));
                    break;
            case 5: trigonometricOperation();
                    break;
            case 6: printf("Enter value: ");
                    scanf("%d", &value);
                    printf("|%d| = %.0lf\n", value, fabs((double)value));
                    break;
            case 7: printf("Exiting Scientific Operations...\n");
                    return;
            default:printf("ERROR: Invalid choice. Try again.\n");
                    break;
        }
    }
}

void solveQuadratic(double a, double b, double c)
{
    double d = b * b - 4 * a * c;
    if (d > 0)
    {
        double r1 = (-b + sqrt(d)) / (2 * a);
        double r2 = (-b - sqrt(d)) / (2 * a);
        printf("Two Real Roots: %.2lf and %.2lf\n", r1, r2);
    }
    else if (d == 0)
    {
        double r = -b / (2 * a);
        printf("One Real Root: %.2lf\n", r);
    }
    else
    {
        double real = -b / (2 * a);
        double imag = sqrt(-d) / (2 * a);
        printf("Complex Roots: %.2lf ± %.2lfi\n", real, imag);
    }
}

void evaluateExpression()
{
    int numExp, degree;
    double coeff[MAX_DEG + 1] = {0}, x, result = 0;

    printf("Enter number of expressions (1 for quadratic): ");
    scanf("%d", &numExp);

    if (numExp == 1)
    {
        double a, b, c;
        printf("Enter coefficients a, b, c: ");
        scanf("%lf %lf %lf", &a, &b, &c);
        printf("Enter value of x: ");
        scanf("%lf", &x);
        result = a * x * x + b * x + c;
        printf("Expression: %.2lfx^2 + %.2lfx + %.2lf\n", a, b, c);
        printf("Result: %.2lf\n", result);
    }
    else
    {
        printf("Enter degree (max %d): ", MAX_DEG);
        scanf("%d", &degree);
        if (degree > MAX_DEG)
        {
            printf("Degree too high! Max supported is %d.\n", MAX_DEG);
            return;
        }

        for (int i = degree; i >= 0; i--)
        {
            if (i == 0)
                printf("Enter coefficient for constant term (x^0): ");
            else
                printf("Enter coefficient for x^%d: ", i);
            scanf("%lf", &coeff[i]);
        }

        printf("Enter value of x: ");
        scanf("%lf", &x);

        for (int i = 0; i <= degree; i++)
        {
            result += coeff[i] * pow(x, i);
        }

        printf("Expression: ");
        for (int i = degree; i >= 0; i--)
        {
            if (coeff[i] == 0)
                continue;
            if (i == 0)
                printf("%.2lf", coeff[i]);
            else if (i == 1)
                printf("%.2lfx + ", coeff[i]);
            else
                printf("%.2lfx^%d + ", coeff[i], i);
        }
        printf("\nResult: %.2lf\n", result);

        int op;
        double operand;
        printf("\nChoose Arithmetic Operation on result:\n");
        printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\nYour Choice: ");
        scanf("%d", &op);

        if (op >= 1 && op <= 4)
        {
            printf("Enter operand: ");
            scanf("%lf", &operand);
            switch (op)
            {
                case 1: result += operand;
                        break;
                case 2: result -= operand;
                        break;
                case 3: result *= operand;
                        break;
                case 4: if (operand != 0)
                            result /= operand;
                        else
                        {
                            printf("Division by zero not allowed!\n");
                            return;
                        }
                        break;
            }
            printf("Updated Result: %.2lf\n", result);
        }
        else
        {
            printf("No operation performed.\n");
        }
    }
}

void expressionOperation()
{
    int choice;
    while (1)
    {
        printf("\n\t-- EXPRESSION OPERATIONS --\n");
        printf("1. Equation Solver\n2. Expression Evaluator\n3. Go Back\nYour Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            {
                int eqCount;
                printf("Enter number of equations (1 for quadratic): ");
                scanf("%d", &eqCount);
                if (eqCount == 1)
                {
                    double a, b, c;
                    printf("Enter coefficients a, b, c for ax^2 + bx + c = 0: ");
                    scanf("%lf %lf %lf", &a, &b, &c);
                    solveQuadratic(a, b, c);
                }
                else
                {
                    printf("Currently only quadratic equations are supported.\n");
                }
                break;
            }
            case 2: evaluateExpression();
                    break;
            case 3: printf("Returning to Main Menu...\n");
                    return;
            default:printf("ERROR: Invalid choice. Try again.\n");
                    break;
        }
    }
}

int main()
{
    int choice;
    printf("\n\t===== CALCULATOR SYSTEM =====\n");
    while (1)
    {
        printf("\nSelect an Option:\n");
        printf("1. Basic Operation\n2. Scientific Operation\n3. Expression Operation\n4. EXIT\nYour Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: basicOperation();
                    break;
            case 2: scientificOperation();
                    break;
            case 3: expressionOperation();
                    break;
            case 4: printf("Exiting Calculator System. Goodbye!\n");
                    return 0;
            default:printf("ERROR: Invalid choice. Try again.\n");
                    break;
        }
    }
}