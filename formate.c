#include<stdio.h>
int main(){
    int day, month, year;
    printf("Enter yor date of birth in sequence");
    printf("day, month and then your separated / character");
    scanf("%d/%d/%d", &day, &month, &year);
    printf("your date of birth is: %d day %d month %d year",day, month,year);
    return 0;
}