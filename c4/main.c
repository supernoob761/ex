#include <stdio.h>
#include <stdlib.h>

int main()
{
    float kmh;
    float ms;

    printf("determine the distance (in k/m) : ");
    scanf("%f",&kmh);
    ms = kmh * 0.27778;
    printf("m/s : %f", ms);
    return 0;
}
