#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

#define PIE 3.14159265358979323846 // Define PI for trigonometric calculations
#define MAX_EXP 25
#define MAX_DEG 10

int inputAB(int *a, int *b) // Reusable function to take two inputs
{
    printf("\nEnter A value: ");
    scanf("%d", a);
    printf("\nEnter B value: ");
    scanf("%d", b);
    return 0;
}

void basicOperation()
{
    int choice, a, b, loop = 1;
    inputAB(&a, &b);
    while (loop == 1)
    {
        printf("\nSelect an Operation you want to perform:\n1. ADDITION\n2. SUBTRACTION\n3. MULTIPLICATION\n4. DIVISION\n5. MODULUS\n6. EXIT\nEnter your CHOICE: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("\nADDITION is: %d", a + b);
                break;
            case 2:
                printf("\nSUBTRACTION is: %d", a - b);
                break;
            case 3:
                printf("\nMULTIPLICATION is: %d", a * b);
                break;
            case 4:
                if (b != 0)
                {
                    printf("\nDIVISION is: %.4f", (float)a / b);
                }
                else
                {
                    printf("\nERROR: Division by zero");
                }
                break;
            case 5:
                printf("\nMODULUS is: %d", a % b);
                break;
            case 6:
                printf("\nEXITING.....\nGoing to Main Interface.....");
                loop++;
                return;
            default:
                printf("\nERROR, try again");
                break;
        }
    }
}

void trigonometricOperation()
{
    int choice;
    double angle;
    printf("\n-- TRIGONOMETRIC OPERATIONS --");
    printf("\nSelect an Operation:");
    printf("\n1. Sine\n2. Cosine\n3. Tangent\n4. Cotangent\n5. Secant\n6. Cosecant\n7. EXIT\nYour Choice: ");
    scanf("%d", &choice);

    if (choice >= 1 && choice <= 6)
    {
        printf("Enter angle in degrees: ");
        scanf("%lf", &angle);
        angle = angle * PIE / 180.0; // Convert to radians
    }

    switch (choice)
    {
        case 1:
            printf("\nsin(%.2lf°) = %.4lf", angle * 180.0 / PIE, sin(angle));
            break;
        case 2:
            printf("\ncos(%.2lf°) = %.4lf", angle * 180.0 / PIE, cos(angle));
            break;
        case 3:
            printf("\ntan(%.2lf°) = %.4lf", angle * 180.0 / PIE, tan(angle));
            break;
        case 4:
            if (tan(angle) != 0)
                printf("\ncot(%.2lf°) = %.4lf", angle * 180.0 / PIE, 1.0 / tan(angle));
            else
                printf("\nERROR: Cotangent undefined");
            break;
        case 5:
            if (cos(angle) != 0)
                printf("\nsec(%.2lf°) = %.4lf", angle * 180.0 / PIE, 1.0 / cos(angle));
            else
                printf("\nERROR: Secant undefined");
            break;
        case 6:
            if (sin(angle) != 0)
                printf("\ncsc(%.2lf°) = %.4lf", angle * 180.0 / PIE, 1.0 / sin(angle));
            else
                printf("\nERROR: Cosecant undefined");
            break;
        case 7:
            printf("\nExiting Trigonometric Operations...");
            break;
        default:
            printf("\nInvalid choice. Try again.");
            break;
    }
}

void logarithm()
{
    int choice, value = 0;
    printf("\t--LOGARITHM--\n1. BASE E\n2. BASE 10\n3. EXIT\nChoose an Option:");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("\t--LOGARITHM (base e)--\t");
            printf("Enter the value:");
            scanf("%d", &value);
            printf("\nLog %d (base e) is: %.4lf ", value, log(value));
            break;
        case 2:
            printf("\t--LOGARITHM (base 10)--\t");
            printf("Enter the value:");
            scanf("%d", &value);
            printf("Log %d (base 10) is: %.4lf ", value, log10(value));
            break;
        case 3:
            printf("Exiting Logarithm...");
            break;
        default:
            printf("ERROR. Try Again.");
            break;
    }
}

void scientificOperation()
{
    int i = 1, choice, value = 0;
    while (i == 1)
    {
        printf("\n1. Power\n2. Root\n3. Logarithm\n4. Exponential\n5. Trigonometric Functions\n6. Absolute Value\n7. EXIT\n");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            {
                printf("\t--POWER--\t");
                int power = 0;
                printf("Enter the value (in a^b FORMAT):");
                scanf("%d%d", &value, &power);
                printf("%d^%d is: %.4lf", value, power, pow(value, power));
                break;
            }
            case 2:
            {
                int rootchoice, n = 0;
                printf("\t--ROOT--\t");
                printf("Operations:\n1. SQUARE\n2. CUBE\n3. nth Root\nChoose an Option:");
                scanf("%d", &rootchoice);

                switch (rootchoice)
                {
                    case 1:
                        printf("--SQUARE ROOT--\n");
                        printf("Enter the value:");
                        scanf("%d", &value);
                        printf("\nSquare Root of the given Number %d is: %.4lf", value, sqrt(value));
                        break;
                    case 2:
                        printf("--CUBE ROOT--");
                        printf("Enter the value:");
                        scanf("%d", &value);
                        printf("\nCube Root of the given number %d is: %.4lf", value, cbrt(value));
                        break;
                    case 3:
                        printf("\n--For nth ROOT--");
                        printf("\nEnter the value of 'n' for finding nth ROOT:");
                        scanf("%d", &n);
                        printf("Enter the value:");
                        scanf("%d", &value);
                        printf("%dth root of %d is: %.4lf", n, value, pow(value, (1.0 / n)));
                        break;
                    default:
                        printf("ERROR. Try Again.");
                        break;
                }
                break;
            }
            case 3:
                logarithm();
                break;
            case 4:
                printf("\t--EXPONENTIAL--");
                printf("\nEnter the Value: ");
                scanf("%d", &value);
                printf("\ne^%d value is: %.4lf", value, exp(value));
                break;
            case 5:
                printf("\t--TRIGONOMETRIC FUNCTIONS--\t");
                trigonometricOperation();
                break;
            case 6:
                printf("\t--ABSOLUTE VALUE--\t");
                printf("\nEnter the value: ");
                scanf("%d", &value);
                printf("\n|%d| is: %.0lf", value, fabs((double)value));
                break;
            case 7:
                printf("\nExiting.....");
                i++;
                break;
            default:
                printf("\nERROR. Try Again.");
                break;
        }
    }
}

void solveQuadratic(double a, double b, double c)
{
    double discriminant = b * b - 4 * a * c;
    if (discriminant > 0)
    {
        double r1 = (-b + sqrt(discriminant)) / (2 * a);
        double r2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("Two Real Roots: %.2lf and %.2lf", r1, r2);
    }
    else if (discriminant == 0)
    {
        double r = -b / (2 * a);
        printf("One Real Root: %.2lf", r);
    }
    else
    {
        double real = -b / (2 * a);
        double imag = sqrt(-discriminant) / (2 * a);
        printf("Complex Roots: %.2lf + %.2lfi and %.2lf - %.2lfi", real, imag, real, imag);
    }
}

void evaluateExpression()
{
    int numExp, degree;
    double coeff[MAX_DEG + 1] = {0}; // Supports up to x^10
    double x, result = 0;

    printf("Enter the number of expressions: ");
    scanf("%d", &numExp);

    if (numExp == 1)
    {
        double a, b, c;
        printf("Enter coefficients a, b, c for ax^2 + bx + c:");
        scanf("%lf %lf %lf", &a, &b, &c);
        printf("Enter value of x: ");
        scanf("%lf", &x);
        result = a * x * x + b * x + c;
        printf("Expression: %.2lfx^2 + %.2lfx + %.2lf", a, b, c);
        printf("Result: %.2lf", result);
    }
    else
    {
        printf("Enter the degree of the expression: ");
        scanf("%d", &degree);

        if (degree > MAX_DEG)
        {
            printf("Degree too high! Max supported is %d.", MAX_DEG);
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
            if (i == 0)
                printf("%.2lf", coeff[i]);
            else
                printf("%.2lfx^%d + ", coeff[i], i);
        }
        printf("Result: %.2lf", result);

        int op;
        double operand;
        printf("Choose Arithmetic Operation on result:\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n:");
        scanf("%d", &op);

        if (op >= 1 && op <= 4)
        {
            printf("Enter operand: ");
            scanf("%lf", &operand);
            switch (op)
            {
                case 1:
                    result += operand;
                    break;
                case 2:
                    result -= operand;
                    break;
                case 3:
                    result *= operand;
                    break;
                case 4:
                    if (operand != 0)
                        result /= operand;
                    else
                    {
                        printf("Division by zero not allowed!");
                        return;
                    }
                    break;
            }
            printf("Updated Result: %.2lf", result);
        }
        else
        {
            printf("No operation performed.");
        }
    }
}

void expressionOperation()
{
    int exp = 1, choice, t1 = 0;
    while (exp == 1)
    {
        printf("\nSelect the required Operation:\n1. Equation\n2. Expression\n3. Go Back\n:");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nEQUATION SOLVER:\nEnter the number of equations (1 for quadratic): ");
                scanf("%d", &t1);
                if (t1 == 1)
                {
                    double a, b, c;
                    printf("Enter coefficients a, b, c for ax^2 + bx + c = 0:");
                    scanf("%lf %lf %lf", &a, &b, &c);
                    solveQuadratic(a, b, c);
                }
                else
                {
                    printf("Currently only 1-equation (quadratic) solver is supported.");
                }
                break;
            case 2:
                printf("\nEXPRESSION SOLVER:");
                evaluateExpression();
                break;
            case 3:
                printf("\nReturning to Main Page..");
                exp = 0;
                break;
            default:
                printf("\nERROR! Invalid choice. Try Again!");
                break;
        }
    }
}

int main()
{
    int choice, ex = 1;
    printf("\t----- CALCULATOR SYSTEM ----- ");
    while (ex == 1)
    {
        printf("\nSelect a Choice:\n1. Basic Operation\n2. Scientific Operation\n3. Expression Operation\n4. EXIT\nYour Choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                basicOperation();
                break;
            case 2:
                scientificOperation();
                break;
            case 3:
                expressionOperation();
                break;
            case 4:
                printf("\nExiting...");
                ex = 0;
                break;
            default:
                printf("\nERROR: Invalid choice");
                break;
        }
    }
    return 0;
}