#include <stdio.h>

int main()
{
    // Variables for storing municipality information
    char municipality[50];
    char mayor[50];
    int population;

    // Display the system title
    printf("Municipal Financial Management System\n\n");

    // Get municipality name
    printf("Enter Municipality Name: ");
    scanf(" %49[^\n]", municipality);
    // %49[^\n] allows spaces in the municipality name
    // Example: "Windhoek Municipality"

    // Get mayor's name
    printf("Enter Mayor's Name: ");
    scanf(" %49[^\n]", mayor);
    // Same thing here - allows a full name with spaces
    // Example: "John Smith"

    // Get population
    printf("Enter Population: ");
    scanf("%d", &population);
    // &population gives scanf the memory address
    // where it should store the integer

    // Display the information entered by the user
    printf("\nMunicipality: %s\n", municipality);
    printf("Mayor: %s\n", mayor);
    printf("Population: %d\n", population);

    return 0;
}