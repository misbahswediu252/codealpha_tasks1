#include <stdio.h>

int main()
{
    int n, i, choice;
    float num[100], result;

    printf("How many numbers do you want to use? ");
    scanf("%d", &n);

    printf("Enter the numbers:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%f", &num[i]);
    }

    printf("\nYour numbers are:\n");

    for(i = 0; i < n; i++)
    {
        printf("%.2f ", num[i]);
    }

    printf("\n\nChoose an operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    result = num[0];

    switch(choice)
    {
        case 1:
            for(i = 1; i < n; i++)
            {
                result = result + num[i];
            }
            printf("Addition = %.2f", result);
            break;

        case 2:
            for(i = 1; i < n; i++)
            {
                result = result - num[i];
            }
            printf("Subtraction = %.2f", result);
            break;

        case 3:
            for(i = 1; i < n; i++)
            {
                result = result * num[i];
            }
            printf("Multiplication = %.2f", result);
            break;

        case 4:
            for(i = 1; i < n; i++)
            {
                if(num[i] == 0)
                {
                    printf("Division by zero is not possible.");
                    return 0;
                }

                result = result / num[i];
            }
            printf("Division = %.2f", result);
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}
