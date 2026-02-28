/******************************************************************************

Name: Jada Johnson (2209658)
Date: 17/1/2024
Program: Identify and correct the errors in each of the following statements.

*******************************************************************************/
#include <stdio.h>

int main() {
	// printf( "The value is %d\n", &number );
	printf("The value is %d\n", number); // this is displaying information to the user; no need for the "&" amperstand

	// scanf( "%d%d", &number1, number2 );
	scanf("%d %d", &number1, &number2); // there should be a space between the conversion identifiers, and an amperstand placed before the "number2"

	/* if ( c < 7 ); {
	  printf( "C is less than 7\n" );
	  } */
	if (c < 7)
		printf("C is less than 7\n");
    // semi-colon after the condition statement will cause syntax errors; it should only be placed after input/output/declaration statements

	/* if ( c => 7 ) {
	 printf( "C is greater than or equal to 7\n" );
	} */
	if (c >= 7)
		printf("C is greater than or equal to 7\n");
	// greater than should be placed before the equal sign not after
}