#define _USE_MATH_DEFINES

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

#include "calendar.h"

int main(){
    int year = 2026;

    for (int i = 1; i <= 12; i++){
        print_calendar(i, year);
        
        printf("----------------------------\n");
    }

    return 0;
}