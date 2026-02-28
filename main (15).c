/******************************************************************************

Name: Jada Johnson
Date: 27/1/2024
Program: Temperature Conversion

*******************************************************************************/
#include <stdio.h>
#include <ctype.h>

int main() {
    
    char unit;
    float temp;
    
    printf("== TEMPERATURE CONVERSION PROGRAMME ==\n");
    
    // appects users' input
    printf("\nHere are the temperature units available for conversion: \nCelsius TO (F)ahrenheit\nFahrenheit TO (C)elsius\n");
    printf("\nPlease enter an unit temperature: ");
    scanf(" %c", &unit);
    
    // makes user's input uppercase
    unit = toupper(unit);
    
    // appects users' input
    printf("Please enter the degrees temperature: ");
    scanf("%f", &temp);

    // converts based on user input
    if (unit == 'C')
        printf("\n%.2f degrees fahrenheit = %.2f degrees celsius", temp, ((temp - 32) * 5) / 9);
    else if (unit == 'F')
        printf("\n%.2f degrees celsius = %.2f degrees fahrenheit", temp, (temp * 9 / 5) + 32);
    else
        printf("\nInvalid temperature unit! You entered %c", unit);
    
    // printf("Please enter the degrees temperature: ");
    // scanf("%f", &temp);
    

    return 0;
}