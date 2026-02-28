/******************************************************************************

Name: Jada Johnson
Date: 27/1/2024
Program: Hypotenuse of Triangle

*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main() {
    float a, b;
    
    printf("== PROGRAMME TO FIND TRIANGLE'S HYPOTENUSE ==\n");
    
    printf("\nPlease enter the first side of the triangle: ");
    scanf("%f", &a);
    printf("Please enter the second side of the triangle: ");
    scanf("%f", &b);
    
    printf("\nHypotense of the Triangle: %.2f", sqrt(pow(a, 2) + pow(b, 2)));

    return 0;
}