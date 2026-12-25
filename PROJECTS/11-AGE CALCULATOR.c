#include <stdio.h>
#include <time.h>

struct Date
{
    int day, month, year;
};

int main()
{
    struct Date dob, today, age;

    time_t t = time(NULL);
    struct tm *current = localtime(&t);

    today.day = current->tm_mday;
    today.month = current->tm_mon + 1;
    today.year = current->tm_year + 1900;

    printf("AGE CALCULATOR \n");

    printf("Enter your Date of Birth (DD MM YYYY): ");
    scanf("%d %d %d", &dob.day, &dob.month, &dob.year);

    if (dob.year > today.year || dob.month < 1 ||
        dob.month > 12 || dob.day < 1 || dob.day > 31)
    {
        printf("Invalid Date of Birth!\n");
        return 0;
    }

    age.year = today.year - dob.year;
    age.month = today.month - dob.month;
    age.day = today.day - dob.day;

    if (age.day < 0)
    {
        age.month--;

        int daysInMonth[] = {31, 28, 31, 30, 31, 30,
                             31, 31, 30, 31, 30, 31};

        if (today.month == 1)
        {
            age.day += 31;
        }
        else
        {
            age.day += daysInMonth[today.month - 2];
        }
    }

    if (age.month < 0)
    {
        age.year--;
        age.month += 12;
    }

    if (dob.year == today.year &&
        dob.month == today.month &&
        dob.day == today.day)
    {
        printf("\nHappy Birthday!\n");
    }
    else
    {
        printf("\nYour Age is:\n");
        printf("%d Years\n", age.year);
        printf("%d Months\n", age.month);
        printf("%d Days\n", age.day);
    }

    printf("\nThank you for using Age Calculator!");

    return 0;
}
