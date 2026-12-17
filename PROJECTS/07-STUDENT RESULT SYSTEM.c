#include <stdio.h>

#define MAX 50
#define SUBJECTS 6

struct Student
{
    char name[50];
    int roll;
    int marks[SUBJECTS];
    int total;
    float percentage;
};

int main()
{
    struct Student students[MAX];

    int n;
    int choice;
    int i, j;
    int searchRoll;
    int found;
    int topper;

    printf("STUDENT RESULT MANAGEMENT SYSTEM\n");

    printf("Enter number of students: ");
    scanf("%d", &n);

    /* Student Input */
    for (i = 0; i < n; i++)
    {
        printf("Enter details of Student %d\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", students[i].name);

        printf("Roll Number: ");
        scanf("%d", &students[i].roll);

        students[i].total = 0;

        printf("\nEnter marks of 6 subjects:\n");

        for (j = 0; j < SUBJECTS; j++)
        {
            printf("Subject %d: ", j + 1);
            scanf("%d", &students[i].marks[j]);

            students[i].total =
                students[i].total + students[i].marks[j];
        }

        students[i].percentage =
            students[i].total / 6.0;
    }

    /* Menu */
    while (1)
    {
        printf("MAIN MENU\n");

        printf("1. Display All Results\n");
        printf("2. Search Student by Roll Number\n");
        printf("3. Show Class Topper\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        /* Display All Results */
        if (choice == 1)
        {
            printf("ALL RESULTS\n");

            for (i = 0; i < n; i++)
            {
                printf("\nStudent %d\n", i + 1);

                printf("Name       : %s\n", students[i].name);
                printf("Roll       : %d\n", students[i].roll);

                for (j = 0; j < SUBJECTS; j++)
                {
                    printf("Subject %d  : %d\n",
                           j + 1,
                           students[i].marks[j]);
                }

                printf("Total      : %d / 600\n",
                       students[i].total);

                printf("Percentage : %.2f%%\n",
                       students[i].percentage);

                if (students[i].percentage >= 90)
                {
                    printf("Grade      : A+\n");
                }
                else if (students[i].percentage >= 80)
                {
                    printf("Grade      : A\n");
                }
                else if (students[i].percentage >= 70)
                {
                    printf("Grade      : B\n");
                }
                else if (students[i].percentage >= 60)
                {
                    printf("Grade      : C\n");
                }
                else if (students[i].percentage >= 50)
                {
                    printf("Grade      : D\n");
                }
                else
                {
                    printf("Grade      : F\n");
                }

                if (students[i].percentage >= 40)
                {
                    printf("Result     : PASS\n");
                }
                else
                {
                    printf("Result     : FAIL\n");
                }
            }
        }

        /* Search Student */
        else if (choice == 2)
        {
            printf("\nEnter Roll Number to Search: ");
            scanf("%d", &searchRoll);

            found = 0;

            for (i = 0; i < n; i++)
            {
                if (students[i].roll == searchRoll)
                {
                    printf("STUDENT RESULT\n");

                    printf("Name       : %s\n",
                           students[i].name);

                    printf("Roll       : %d\n",
                           students[i].roll);

                    for (j = 0; j < SUBJECTS; j++)
                    {
                        printf("Subject %d  : %d\n",
                               j + 1,
                               students[i].marks[j]);
                    }

                    printf("Total      : %d / 600\n",
                           students[i].total);

                    printf("Percentage : %.2f%%\n",
                           students[i].percentage);

                    if (students[i].percentage >= 90)
                    {
                        printf("Grade      : A+\n");
                    }
                    else if (students[i].percentage >= 80)
                    {
                        printf("Grade      : A\n");
                    }
                    else if (students[i].percentage >= 70)
                    {
                        printf("Grade      : B\n");
                    }
                    else if (students[i].percentage >= 60)
                    {
                        printf("Grade      : C\n");
                    }
                    else if (students[i].percentage >= 50)
                    {
                        printf("Grade      : D\n");
                    }
                    else
                    {
                        printf("Grade      : F\n");
                    }

                    if (students[i].percentage >= 40)
                    {
                        printf("Result     : PASS\n");
                    }
                    else
                    {
                        printf("Result     : FAIL\n");
                    }

                    found = 1;
                    break;
                }
            }

            if (found == 0)
            {
                printf("\nStudent not found!\n");
            }
        }

        /* Class Topper */
        else if (choice == 3)
        {
            topper = 0;

            for (i = 1; i < n; i++)
            {
                if (students[i].percentage >
                    students[topper].percentage)
                {
                    topper = i;
                }
            }

            printf("CLASS TOPPER\n");

            printf("Name       : %s\n",
                   students[topper].name);

            printf("Roll       : %d\n",
                   students[topper].roll);

            printf("Total      : %d / 600\n",
                   students[topper].total);

            printf("Percentage : %.2f%%\n",
                   students[topper].percentage);
        }

        /* Exit */
        else if (choice == 4)
        {
            printf("THANK YOU FOR USING THE SYSTEM\n");

            break;
        }

        else
        {
            printf("\nInvalid Choice! Please select 1-4.\n");
        }
    }

    return 0;
}
