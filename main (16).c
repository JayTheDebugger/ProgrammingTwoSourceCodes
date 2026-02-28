/******************************************************************************

Name: Jada Johnson
Date: 27/1/2024
Program: Calculator

*******************************************************************************/
#include <stdio.h>

int main() {
    
    char operate;
    float num1, num2, result;
    
    printf("== CALCULATOR PROGRAMME ==\n");
    
    printf("\nEnter the operation you want to perform (+ - * /): ");
    scanf(" %c", &operate);
    
    printf("\nEnter the first number: ");
    scanf("%f", &num1);
    printf("Enter the second number: ");
    scanf("%f", &num2);
    
    switch(operate) {
        case '+':
            result = num2 + num1;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num2 * num1;
            break;
        case '/':
            result = num1 / num2;
            break;
        default:
            printf("\nYou enter %c which is an invalid operator\n", operate);
    }
    
    printf("\nResult of this Operation: %.2f", result);

    return 0;
}