#include <stdio.h>
#include <string.h>

int main()
{
    char username[50];
    char password[50];

    char loginUsername[50];
    char loginPassword[50];

    char newPassword[50];

    int registered = 0;
    int choice;
    int attempts;

    while (1)
    {
        printf("USER AUTHENTICATION SYSTEM\n");

        printf("1. Register\n");
        printf("2. Login\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        REGISTER

        if (choice == 1)
        {

            printf("REGISTRATION\n");

            printf("Create Username: ");
            scanf("%s", username);

            printf("Create Password: ");
            scanf("%s", password);

            registered = 1;

            printf("\nRegistration Successful!\n");
            printf("You can now login.\n");
        }

        LOGIN

        else if (choice == 2)
        {
            if (registered == 0)
            {
                printf("\nPlease register first!\n");
                continue;
            }

            attempts = 0;

            while (attempts < 3)
            {
                printf("LOGIN\n");

                printf("Username: ");
                scanf("%s", loginUsername);

                printf("Password: ");
                scanf("%s", loginPassword);

                if (strcmp(loginUsername, username) == 0 &&
                    strcmp(loginPassword, password) == 0)
                {
                    printf("LOGIN SUCCESSFUL!\n");

                    DASHBOARD

                    while (1)
                    {
                        printf("DASHBOARD\n");

                        printf("1. View Profile\n");
                        printf("2. Change Password\n");
                        printf("3. Forgot Password\n");
                        printf("4. Logout\n");

                        printf("Enter your choice: ");
                        scanf("%d", &choice);

                        /* VIEW PROFILE */

                        if (choice == 1)
                        {
                            printf(" USER PROFILE\n");

                            printf("Username : %s\n", username);
                            printf("Status   : Active\n");
                        }

                        /* CHANGE PASSWORD */

                        else if (choice == 2)
                        {
                            char oldPassword[50];

                            printf("\nEnter Current Password: ");
                            scanf("%s", oldPassword);

                            if (strcmp(oldPassword, password) == 0)
                            {
                                printf("Enter New Password: ");
                                scanf("%s", newPassword);

                                strcpy(password, newPassword);

                                printf("\nPassword changed successfully!\n");
                            }
                            else
                            {
                                printf("\nIncorrect current password!\n");
                            }
                        }

                        /* FORGOT PASSWORD */

                        else if (choice == 3)
                        {
                            char confirmUsername[50];

                            printf("\nEnter your Username: ");
                            scanf("%s", confirmUsername);

                            if (strcmp(confirmUsername, username) == 0)
                            {
                                printf("\nEnter New Password: ");
                                scanf("%s", newPassword);

                                strcpy(password, newPassword);

                                printf("\nPassword reset successfully!\n");
                            }
                            else
                            {
                                printf("\nUsername not found!\n");
                            }
                        }

                        /* LOGOUT */

                        else if (choice == 4)
                        {
                            printf("\nLogged out successfully!\n");
                            break;
                        }

                        else
                        {
                            printf("\nInvalid choice!\n");
                        }
                    }

                    break;
                }

                else
                {
                    attempts++;

                    printf("\nWrong username or password!\n");

                    if (attempts < 3)
                    {
                        printf("Attempts remaining: %d\n",
                               3 - attempts);
                    }
                }
            }

            if (attempts == 3)
            {

                printf("TOO MANY LOGIN ATTEMPTS!\n");
                printf("LOGIN BLOCKED\n");
            }
        }

        else if (choice == 3)
        {
            printf("THANK YOU FOR USING THE SYSTEM\n");

            break;
        }

        else
        {
            printf("\nInvalid choice! Please select 1-3.\n");
        }
    }

    return 0;
}
