#include <stdio.h>

int main() {
    int birthDay, birthMonth, birthYear;
    int currentDay, currentMonth, currentYear;

    // Input date of birth
    printf("Enter Date of Birth (DD MM YYYY): ");
    scanf("%d %d %d", &birthDay, &birthMonth, &birthYear);

    // Input current date
    printf("Enter Current Date (DD MM YYYY): ");
    scanf("%d %d %d", &currentDay, &currentMonth, &currentYear);

    // Days in each month
    int monthDays[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    // Borrow days from previous month if needed
    if (currentDay < birthDay) {
        currentMonth--;
        currentDay += monthDays[(currentMonth - 1 + 12) % 12];
    }

    // Borrow months from previous year if needed
    if (currentMonth < birthMonth) {
        currentYear--;
        currentMonth += 12;
    }

    int ageDays = currentDay - birthDay;
    int ageMonths = currentMonth - birthMonth;
    int ageYears = currentYear - birthYear;

    printf("\nYour Age is: %d Years, %d Months, %d Days\n",
           ageYears, ageMonths, ageDays);

    return 0;
}