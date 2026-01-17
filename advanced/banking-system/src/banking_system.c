#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/banking.h"

#define USER_FILE "users.dat"

User currentUser; // logged-in user
int isLoggedIn = 0;

void greeting() {
    printf("Welcome to XT Bank\n");
}

// Helper to remove newline
void strip_newline(char *str) {
    str[strcspn(str, "\n")] = 0;
}

// Register a new user
void registeruser() {
    FILE *fp = fopen(USER_FILE, "ab");
    if (!fp) {
        printf("Error opening user file!\n");
        return;
    }

    User newUser;

    printf("....Register User....\n");
    printf("Enter username: ");
    fgets(newUser.username, sizeof(newUser.username), stdin);
    strip_newline(newUser.username);

    // Check if username exists
    FILE *checkfp = fopen(USER_FILE, "rb");
    User temp;
    while (fread(&temp, sizeof(User), 1, checkfp) == 1) {
        if (strcmp(temp.username, newUser.username) == 0) {
            printf("Username already exists!\n");
            fclose(fp);
            fclose(checkfp);
            return;
        }
    }
    fclose(checkfp);

    printf("Enter mobile no.: ");
    fgets(newUser.mob_no, sizeof(newUser.mob_no), stdin);
    strip_newline(newUser.mob_no);

    printf("Enter password: ");
    fgets(newUser.password, sizeof(newUser.password), stdin);
    strip_newline(newUser.password);

    newUser.balance = 0.0;

    fwrite(&newUser, sizeof(User), 1, fp);
    fclose(fp);

    printf("Registration successful!\n");
}

// Login a user
int loginuser() {
    char inputuser[20];
    char inputpass[20];

    printf("Enter username: ");
    fgets(inputuser, sizeof(inputuser), stdin);
    strip_newline(inputuser);

    printf("Enter password: ");
    fgets(inputpass, sizeof(inputpass), stdin);
    strip_newline(inputpass);

    FILE *fp = fopen(USER_FILE, "rb");
    if (!fp) {
        printf("No users registered yet.\n");
        return 0;
    }

    User temp;
    while (fread(&temp, sizeof(User), 1, fp) == 1) {
        if (strcmp(temp.username, inputuser) == 0 &&
            strcmp(temp.password, inputpass) == 0) {
            currentUser = temp;
            isLoggedIn = 1;
            printf("Login successful!\n");
            fclose(fp);
            return 1;
        }
    }
    fclose(fp);
    printf("Invalid username or password.\n");
    return 0;
}

// Save updated user info back to file
void saveCurrentUser() {
    if (!isLoggedIn) return;

    FILE *fp = fopen(USER_FILE, "rb+");
    if (!fp) return;

    User temp;
    long pos;
    while (fread(&temp, sizeof(User), 1, fp) == 1) {
        if (strcmp(temp.username, currentUser.username) == 0) {
            pos = ftell(fp) - sizeof(User);
            fseek(fp, pos, SEEK_SET);
            fwrite(&currentUser, sizeof(User), 1, fp);
            break;
        }
    }
    fclose(fp);
}

// Check balance
void checkbalance() {
    if (!isLoggedIn) { printf("Login first!\n"); return; }
    printf("Your current balance is: %.2f\n", currentUser.balance);
}

// Deposit money
void deposit() {
    if (!isLoggedIn) { printf("Login first!\n"); return; }

    float amount;
    printf("Enter amount to deposit: ");
    if (scanf("%f", &amount) != 1) { while(getchar()!='\n'); printf("Invalid input!\n"); return; }
    getchar();

    if (amount > 0) {
        currentUser.balance += amount;
        saveCurrentUser();
        printf("Deposited %.2f successfully.\n", amount);
    } else {
        printf("Invalid amount.\n");
    }
}

// Withdraw money
void withdraw() {
    if (!isLoggedIn) { printf("Login first!\n"); return; }

    float amount;
    printf("Enter amount to withdraw: ");
    if (scanf("%f", &amount) != 1) { while(getchar()!='\n'); printf("Invalid input!\n"); return; }
    getchar();

    if (amount > 0 && amount <= currentUser.balance) {
        currentUser.balance -= amount;
        saveCurrentUser();
        printf("Withdrawn %.2f successfully.\n", amount);
    } else {
        printf("Invalid amount or insufficient balance.\n");
    }
}

// Change mobile number
void changeinfo() {
    if (!isLoggedIn) { printf("Login first!\n"); return; }

    printf("Enter new mobile number: ");
    fgets(currentUser.mob_no, sizeof(currentUser.mob_no), stdin);
    strip_newline(currentUser.mob_no);
    saveCurrentUser();
    printf("Mobile number updated!\n");
}

// Change password
void changepass() {
    if (!isLoggedIn) { printf("Login first!\n"); return; }

    printf("Enter new password: ");
    fgets(currentUser.password, sizeof(currentUser.password), stdin);
    strip_newline(currentUser.password);
    saveCurrentUser();
    printf("Password updated!\n");
}

// Show menu
void showmenu() {
    printf("\n--- XT Bank Menu ---\n");
    printf("1. Register User\n");
    printf("2. Login User\n");
    printf("3. Check Balance\n");
    printf("4. Deposit\n");
    printf("5. Withdraw\n");
    printf("6. Change Mobile Number\n");
    printf("7. Change Password\n");
    printf("8. Exit\n");
}

int main(void) {
    greeting();

    int choice;
    while (1) {
        showmenu();
        printf("Select an option: ");
        if (scanf("%d", &choice) != 1) { while(getchar()!='\n'); printf("Invalid input!\n"); continue; }
        getchar();

        switch (choice) {
            case 1: registeruser(); break;
            case 2: loginuser(); break;
            case 3: checkbalance(); break;
            case 4: deposit(); break;
            case 5: withdraw(); break;
            case 6: changeinfo(); break;
            case 7: changepass(); break;
            case 8: printf("Exiting...\n"); exit(0);
            default: printf("Invalid option.\n");
        }
    }

    return 0;
}
