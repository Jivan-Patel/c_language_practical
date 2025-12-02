#include <stdio.h>
enum Weekday { MON,TUE,WED,THU,FRI,SAT,SUN };
int main() {
    enum Weekday weekday;
    int day;
    printf("The a number between 0 to 6\n");
    scanf("%d", &day);
    if(day == MON){
        printf("MON\n");
    }
    else if(day == TUE){
        printf("TUE\n");
    }
    else if(day == WED){
        printf("WED\n");
    }
    else if(day == THU){
        printf("THU\n");
    }
    else if(day == FRI){
        printf("FRI\n");
    }
    else if(day == SAT){
        printf("SAT\n");
    }
    else if(day == SUN){
        printf("SUN\n");
    }
    else{
        printf("Invalid input\n");
    }

    return 0;
}
