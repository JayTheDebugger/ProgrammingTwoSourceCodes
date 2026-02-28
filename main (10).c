/******************************************************************************

Name: Jada Johnson (2209658)
Date: 17/1/2024
Program: Read three integers from the keyboard and store them in the variables x, y and z.

*******************************************************************************/
#include <stdio.h>

int main() {
    
    int x, y, z; // defines variables as data type: integer
    
    printf("=== Program calculates the value of any 3 integers ===\n");
    
    printf("\nPlease enter the 1st integer: "); // prompts user to enter integer
    scanf("%d", &x); //stores user input
    
    printf("Please enter the 2nd integer: "); // prompts user to enter integer
    scanf("%d", &y); //stores user input
    
    printf("Please enter the 3rd integer: "); // prompts user to enter integer
    scanf("%d", &z); //stores user input
    
    printf("\nProduct of %d, %d and %d: %d", x, y, z, x * y * z); // displays result to user

    return 0;
}
