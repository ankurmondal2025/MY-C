#include <stdio.h>

int main()
{
    char studentName[50];
    int rollNo;
    int n, i;

    char subject[50];
    int totalClasses, attendedClasses;
    int totalAllClasses = 0;
    int totalAttended = 0;

                     float attendance;
    float overallAttendance;
    int extraClasses;

    printf("STUDENT ATTENDANCE MANAGEMENT SYSTEM\n");

    printf("\nEnter Student Name: ");
    scanf(" %[^\n]", studentName);

    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Number of Subjects: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("SUBJECT %d\n", i);

        printf("Enter Subject Name: ");
        scanf(" %[^\n]", subject);

        printf("Enter Total Classes: ");
        scanf("%d", &totalClasses);

        printf("Enter Attended Classes: ");
        scanf("%d", &attendedClasses);

        attendance =
            ((float)attendedClasses / totalClasses) * 100;

        printf("\nSubject       : %s\n", subject);
        printf("Attendance    : %.2f%%\n", attendance);

        if (attendance >= 75)
        {
            printf("Status        : Eligible\n");
        }
        else
        {
            printf("Status        : Not Eligible\n");
        }

        totalAllClasses += totalClasses;
        totalAttended += attendedClasses;
    }

    overallAttendance =
        ((float)totalAttended / totalAllClasses) * 100;

    printf("FINAL REPORT\n");

    printf("Student Name      : %s\n", studentName);
    printf("Roll Number       : %d\n", rollNo);

    printf("Total Classes     : %d\n", totalAllClasses);
    printf("Attended Classes  : %d\n", totalAttended);
    printf("Overall Attendance: %.2f%%\n",
           overallAttendance);

    if (overallAttendance >= 75)
    {
        printf("Overall Status    : ELIGIBLE\n");
        printf("You already have 75%% attendance.\n");
    }
    else
    {
        extraClasses = 0;

        while (((float)(totalAttended + extraClasses) /
                (totalAllClasses + extraClasses)) *
                   100 <
               75)
        {
            extraClasses++;
        }

        printf("Overall Status    : NOT ELIGIBLE\n");
        printf("Classes to Attend : %d\n", extraClasses);
        printf("Attend the next %d classes continuously.\n",
               extraClasses);
    }

    return 0;
}
