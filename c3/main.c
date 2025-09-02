#include <stdio.h>
#include <stdlib.h>

int main()
{
    float km;
    float yards;

    printf("determine the distance (in km) : ");
    scanf("%f",&km);
    yards = km * 1093.61;
    printf("yards : %f", yards);
    return 0;
}
