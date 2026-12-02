#define _USE_MATH_DEFINES

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

void print_calendar(int month, int year);
int getDay(int date, int month, int year);

int main(){
    int year = 2026;

    for (int i = 1; i <= 12; i++){
        print_calendar(i, year);
        
        printf("----------------------------\n");
    }

    return 0;
}

// 달력 출력
void print_calendar(int month, int year){
    const char *days[] = {"SUN", "MON", "TUE", "WED", "THU", "FRI", "SAT"};
    int dates[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    printf("Month : %d\n", month);
    
    for (int i = 0; i < 7; i++){
        printf("%s ", days[i]);
    }
    printf("\n");

    int start_day = getDay(1, month, year);
    for (int i = 0; i < start_day; i++){
        printf("    ");
    }

    for (int day = 1; day <= dates[month - 1]; day++){
        printf("%4d", day);

        if ((start_day + day) % 7 == 0) printf("\n");
    }
    printf("\n");
}

// 시작 요일 계산
int getDay(int date, int month, int year){
    int t[] = {4, 0, 0, 3, 5, 1, 3, 6, 2, 4, 0, 2};
    if (month < 3) year -= month;

    return (year + (year / 4) - (year / 100) + (year / 400) + t[month - 1] + date) % 7;
}