#include <stdio.h>


int main()
{
    char name[50];
    char family_name[50];
    int age;
    char sex[50];
    char email[150];

    printf("name :  ");
    scanf("%s",&name);
    printf("family name : ");
    scanf("%s",&family_name);
    printf("age : ");
    scanf("%d",&age);
    printf("sex : ");
    scanf("%s", &sex);
    printf("email : ");
    scanf("%s",&email);
    printf("full name : %s %s",name,family_name);
    printf("\nage :%d",age);
    printf("\nsex :%s",sex);
    printf("\nemail :%s",email);
    return 0;
}
