#include<stdio.h>
#include<stdlib.h>
int inputAB(int *a, int *b)
{
    int a, b;
    printf("Enter A value: ");
    scanf("%d",&a);
    printf("Enter B value: ");
    scanf("%d",&b);
    return 0;
}
void basicOperaion()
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
            case 2: if(a>b)
                    {
                        printf("\nSUBTRACTION is: %d",a-b);
                    }
                    else if(a<b)
                    {
                        printf("\nSUBTRACTION is: %d",b-a);
                    }
                    else if(a == 0 && b == 0)
                    {
                        printf("\nSUBTRACTION is: ZERO");
                    }
                    break;
            case 3: printf("\nMULTIPLICATION is: %d",a*b);
                    break;
            case 4: printf("\nDIVISION is: %.4f",(float)a/b);
                    break;
            case 5: printf("\nMODULUS is: %d",a%b);
                    break;
            case 6: printf("\nEXITING.....\nGoing to Main Interface.....\n");
                    loop++;
                    break;
            default: printf("\nERROR, try again");
                    break;
        }
    }
}
void scientificOperation();
void expressionOperation();
int main()
{
    int choice, ex;
    printf(" ----- CALCULATOR SYSTEM ----- \n");
    
    while(ex == 1)
    {
        printf("\tSelect a Choice which is Applicable: \n1. Basic Operation\n2. Scientific Operation\n3. Expression Operation\n 4. EXIT\nYour Choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: printf("\t-- BASIC OPERATION --\t");
                    void basicOperaion();
                    break;
            case 2: printf("\t-- SCIENTIFIC OPERATION --\t");
                    void scientificOperation();
                    break;
            case 3: printf("\t-- EXPRESSION OPERATION --\t");
                    void expressionOperation();
                    break;
            case 4: exit(0);
                    ex++; //if by-chance exit(0) does't work
                    break;
            default: printf("ERROR\nTry again....");
                    break;
        }

    }
}