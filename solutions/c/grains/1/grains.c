#include "grains.h"
#include <stdio.h>

uint64_t square(uint8_t index){
    if (index == 0 || index > 64){
        return(0);}
    uint64_t grains = 1;
    grains = grains<<(index - 1);
    return(grains);
}

uint64_t total(void){
    uint64_t total = 1;
    for (int i=0;i<64;i++){
        total = total + (1<<i);
    }
    return (total);
}


