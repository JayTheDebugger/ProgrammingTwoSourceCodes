/******************************************************************************

Name: Jada Johnson
Date: 27/1/2024
Program: Calucalate the area and circumference of a circle

*******************************************************************************/
#include <stdio.h>

int main() {
    
    const float PI = 3.14159;
    double radius; 
    
    printf("== PROGRAMME TO FIND THE AREA AND CIRCUMFERENCE OF A CIRCLE ==\n");
    
    printf("\nPlease enter the radius of a Circle: ");
    scanf("%lf", &radius);
    
    printf("\nCircumference of the Circle: %.2lf", 2 * PI * radius);
    printf("\nArea of the Circle: %.2lf", PI * radius * radius);

    return 0;
}