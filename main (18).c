/******************************************************************************

Name: Jada Johnson
Date: 23/2/2024
Program: Pointers (a variable that stores addresses)

*******************************************************************************/
#include <stdio.h>
#define size 5

int main() {
    int number = 10; 
    int *ptr = 0; // has to be the same datatype as the variable u r assigning it to
    int scores[size] = {6, 9, 12, 14, 17};
    
    //int *ptr = NULL; ceates a pointer an initializing it to null
    int *ptrScores = 0;
    
    ptr = &number; // assigns the address of number to ptr
    ptrScores = scores;
    
    printf("Number: %d\n", number);
    printf("Number is located at: %p\n", &number);
    puts("");
    
    printf("Pointer: %p\n", ptr); //address for int number
    printf("Pointer deferencing: %d\n", *ptr); //prints the value of the address that it holds (deferencing)
    printf("Pointer's address: %p\n", &ptr);
    
    printf("%p\n", &scores[0]); //base address (prints address of array)
    printf("%p\n", scores); //base address too (prints address of array)
    puts("");
    
    printf("scores[1] = %p\n", &scores[1]);
    printf("scores[2] = %p\n", &scores[2]);
    puts("");
    
    // pointer offset notation
    printf("Second element (offset): %d\n", *(ptrScores + 1));
    printf("Third element (offset): %d\n", *(ptrScores + 2));
    puts("");
    
    // pointer subscript notation
    printf("Second element (subscript): %d\n", ptrScores[1]); //ptrScores[0] == scores[0]
    printf("Third element (subscript): %d\n", ptrScores[2]);

    return 0;
}
