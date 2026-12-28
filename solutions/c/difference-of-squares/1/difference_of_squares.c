#include "difference_of_squares.h"

/* sum of squares is the sum of every SQUARED(integer up to n)
/  Square of sums is the SQUARE (sum of every integer)
*/

unsigned int sum_of_squares(unsigned int number){

    int j;
    j = (number * (number+1) * (number * 2 + 1) / 6);
    return (j);
}

unsigned int square_of_sum(unsigned int number){
    int i;
    i = number * (number + 1) / 2;
    i = i * i;
    return(i);
}

unsigned int difference_of_squares(unsigned int number){
    int difference;
    difference = (square_of_sum(number) - sum_of_squares(number));
    return(difference);
    
}


//#endif
