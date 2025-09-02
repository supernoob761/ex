#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num1;
    int num2;
    int choice;
    int total;

    printf("determine first number: ");
    scanf("%d", &num1);

    printf("determine second number: ");
    scanf("%d", &num2);

    printf("\nChoose an operation:\n1 - addition\n2 - subtraction\n3 - multiplication\n4 - division\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice) {
    case 1:
    total = num1 + num2;
    break;
    case 2:
    total = num1 - num2;
    break;
    case 3:
    total = num1 * num2;
    break;
    case 4:
if (num2 == 0) {
printf("Error: Division by zero is not allowed!\n");
return 1; // exit program
            }
total = num1 / num2;
break;
default:
printf("Invalid choice!\n");
return 1;
    }

    printf("Total is: %d\n", total);

    return 0;
}
