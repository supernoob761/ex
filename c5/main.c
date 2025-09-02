#include <stdio.h>
#include <stdlib.h>


int main()
{
    float T;

    printf("determine the temp (in C) : ");
    scanf("%f",&T);


    if(T<0){
        printf("Solide");
    }
    else if (0 <=T && T<100){
    printf("Liquide");
    }
    else {
        printf("Gaz");
    }
    return 0;
}
