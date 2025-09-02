#include <stdio.h>
#include <stdlib.h>

int main()
{
    float num1;
    float num2;
    float num3;
    float moy;

    printf("determine first number: ");
    scanf("%f", &num1);

    printf("determine third number: ");
    scanf("%f", &num2);

    printf("determine second number: ");
    scanf("%f", &num3);

    moy = (num1 * 2 + num2 * 3 + num3 * 5) / (2+3+5);
    printf("%.2f",moy);
    return 0;
}
