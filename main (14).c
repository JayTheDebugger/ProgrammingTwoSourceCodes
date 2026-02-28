/******************************************************************************

Jada Johnson
main.c
30/05/2025
Creates a list of 20 ints, compare the subsequent numbers to the first int in the list and returns that value.

*******************************************************************************/
#include <stdio.h>
// declare constant list size of 20
#define LIST_SIZE 20

int main() {
	int largest[LIST_SIZE], number, list[LIST_SIZE], largest_count = 0;
	
    printf("== PROGRAMME TO COMPARE A LIST OF VALUES TO THE FIRST VALUE ==\n");
    
	printf("\nWelcome User! Let's enter 20 numbers!\n\n");
    
	for(int i = 0; i < LIST_SIZE; i++) {
		printf("Please enter a number %d: ", i+1);
		scanf("%d", &number);
        
        // assigns current list position to the number entered
		list[i] = number;

        // compares subsequent elements to 1st element, and stores it into another array for the larger numbers
		if(list[0] < list[i]) {
			largest[largest_count] = list[i];
			largest_count++;
		}
	}

    // prints 1st value and its larger numbers
	printf("\nThe first value is %d and the numbers larger than it are: ", list[0]);

	for (int j = 0; j < largest_count; j++)
        printf("%d, ", largest[j]);

	return 0;
}
