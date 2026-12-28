#include "collatz_conjecture.h"

int steps(int start){
    if (start <= 0) {
        return(ERROR_VALUE);
    }
    int increments = 0;
    while (start != 1){
        if (start & 1) {
            start = (3 * start) + 1;
        }
        else
        {
            start /= 2;
        }
        increments++;
    }
    return(increments);
}



