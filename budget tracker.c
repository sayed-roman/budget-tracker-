#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure for login information
struct login {
    char username[50];
    char password[30];
};

// Function to register a new user
void registate() {
    FILE *log;
    log = fopen("login12.txt", "w");

    if (log == NULL) {
         printf("Error opening file for writing.\n");
        exit(1);
    }

    struct login p;

    printf("Enter your username: ");
    scanf("%s", p.username);

    printf("Enter your password: ");
    scanf("%s", p.password);

    fwrite(&p, sizeof(struct login), 1, log);
    fclose(log);

    printf("\nYour username is your user id\n");
    printf("Login with your username and password\n");
    printf("Press any key to continue\n");
    getch();
    system("cls");
    login();
}

// Function to perform login
void login() {
    char username[50];
    char password[30];
    FILE *log;
    log = fopen("login12.txt", "r");

    if (log == NULL) {
        printf("Error opening file for reading.\n");
        exit(1);
    }

    struct login p;

    printf("User id: ");
    scanf("%s", username);

    printf("Password: ");
    scanf("%s", password);

    int found = 0;

    while (fread(&p, sizeof(struct login), 1, log)) {
        if (strcmp(username, p.username) == 0 && strcmp(password, p.password) == 0) {
             continue;
             printf("Successful login\n");
            found = 1;

        }

  else{
        printf("Incorrect username or password\n");
break;
    }
    }
    fclose(log);
}

// Function to track expenses
void expenseTracker() {

    int choice;
    float amount;
    float total = 0;

    printf("Select a category:\n");
    printf("1. Food\n");
    printf("2. Transportation\n");
    printf("3. Housing\n");

  printf("Enter your choice (0 to exit): ");
    while (1) {

        scanf("%d", &choice);
        if (choice == 0) {
            break;
        }
printf("Enter the amount: ");
        scanf("%f", &amount);



        switch(choice) {
            case 1:
                printf("You selected the Food category. Amount spent: $%.2f\n", amount);
                total += amount;
                break;
            case 2:
                printf("You selected the Transportation category. Amount spent: $%.2f\n", amount);
                total += amount;
                break;
            case 3:
                printf("You selected the Housing category. Amount spent: $%.2f\n", amount);
                total += amount;
                break;
            default:
                printf("Invalid choice. Please select a valid category or 0 to exit.\n");
                break;
        }

        printf("Select a category (0 to exit): ");
    }

printf("Total amount spent: $%.2f\n", total);
float income;
   printf("monthly income=");
   scanf("%.2f",&income);
float remaining_balance = income - total;
    printf("Remaining balance: $%.2f\n", remaining_balance);
}

int main() {
    int choice;
int count=0;
    printf("Press '1' for register\nPress '2' for login\n");
    scanf("%d", &choice);

    if (choice == 1) {
        system("cls");
        registate();

    } else if (choice == 2) {
        system("cls");
        login();
        count=1;
        if(count==0){
    printf("donot show the next step");
}
else{

    expenseTracker();
}
    }
    else {
        printf("Invalid choice\n");
    }

    return 0;
}
