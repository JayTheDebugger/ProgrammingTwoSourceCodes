/******************************************************************************

Name: Jada Johnson (2209658)
Date: 2/5/2024
Program: Random Numbers

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h> // memory allocation, data conversion, random numbers
#include <time.h> //manipulate time

int main()
{
    
    //ran_num = shifting_val + rand()% scale_val
    // shifting_val = first value of the range
    //scale_val = width of range
    // scale_val = last_value - shifting_val + 1
    
    srand(time(0)); // an seed - number starts a sequence
    //printf("%d \n", 0 + rand()% 10); // rand() - produces pseudo-random numbers
    //printf("%d \n", 10 + rand()% 16);
    
    //20-60
    //printf("%d \n", 20 + rand()% 41);
    
    //-5-15
    printf("%d \n", -3 + rand()% 66);
    
    //-15--5
   // printf("%d \n", -15 + rand()% 11);
    
    // generates sequence (shifting_val + (rand()% numOfTerms * increment))
    //printf("%d", 12 + (rand()% 5 * 3)); 

    return 0;
}



