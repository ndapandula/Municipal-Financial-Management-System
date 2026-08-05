#include <stdio.h>

int main()
{
    char municipalityName[100];
    char mayorName[100];
    int population;

    
    printf("MUNICIPAL FINANCIAL MANAGEMENT SYSTEM\n");

    printf("\nWelcome to Windhoek Municipality!\n\n");

    printf("Enter Municipality Name: ");
    scanf("%s", municipalityName);

    printf("Enter Mayor's Name: ");
    scanf("%s", mayorName);

    printf("Enter Population: ");
    scanf("%d", &population);

    printf("\n\n");
    printf("MUNICIPALITY REPORT\n");

    printf("Municipality Name : %s\n", municipalityName);
    printf("Mayor's Name      : %s\n", mayorName);
    printf("Population        : %d\n", population);

    return 0;
}