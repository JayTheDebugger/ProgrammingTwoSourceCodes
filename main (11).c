/******************************************************************************

Name: Jada Johnson
Date: 26/1/2024
Program: Write a program that calculates and
prints the sum of the even integers from 2 to 30.

*******************************************************************************/
#include <stdio.h>

int main() {
    int i, sum = 0;

    printf("== PROGRAMME TO FIND THE SUM OF EVEN NUMBERS FROM 2-30 ==\n");
    
    printf("\n== EVEN NUMBERS FROM 2-30 ==\n");
    
    // loops up to 30
    for (i = 2; i <= 30; i++) {
        // checks if current number is divisiible by 2
        if (i % 2 == 0) {
            printf("%d\n", i); // prints number
            
            sum += i; // adds number to sum
        }
    }
    
    printf("\nSum of even integers from 2 to 30: %d\n", sum);
    
    return 0;
}