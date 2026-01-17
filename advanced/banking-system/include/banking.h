#ifndef BANKING_H
#define BANKING_H

typedef struct banking_simulator
{
    char username[20];
    char password[20];
    char mob_no[15];
    char email[30];
    float balance;
} User;

void greeting();
void registeruser();
int loginuser();
void checkbalance();
void deposit();
void withdraw();
void changeinfo();
void changepass();
void showmenu();

#endif
